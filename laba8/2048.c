#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int** create_board(int n) {
	int** matrix = malloc(n * sizeof(int*));
	for (int i = 0; i < n; i++) {
		matrix[i] = calloc(n, sizeof(int));
	}
	return matrix;
}
void print_board(int** matrix, int n,int *score) {
	for (int i = 0;i < n; i++) {
		for (int j = 0;j < n; j++) {
			printf("%4d", matrix[i][j]);
}
	printf("\n");	
	}
	printf("score: %d\n", score);
}
void free_board(int** a, int n) {
	for (int i = 0;i < n;i++) {
		free(a[i]);
	}
	free(a);
}
void spawn_tile(int** a, int n) {
	int count = 0;
	for (int i = 0; i < n;i++) {
		for (int j = 0; j < n; j++) {
			if (a[i][j] == 0) {
				count += 1;
			}
		}
	}
	if (count == 0)
		return;
	int k = 0;
	int r = rand() % count;

	for (int i = 0; i < n;i++) {
		for (int j = 0; j < n;j++) {
			if (a[i][j] == 0) {
				if (k == r) {
					a[i][j] = (rand() % 10 == 0) ? 4 : 2;
					return;
				}
				k++;
			}
		}
	}
}
int compress(int* row, int n) {
	int pos = 0;
	for (int i = 0;i < n;i++) {
		if (row[i] != 0) {
			row[pos] = row[i];
			pos++;
		}
	}
	for (int i = pos; i < n; i++) {
		row[i] = 0;
	}
}
void print_row(int* row, int n) {
	for (int i = 0; i < n; i++) {
		printf("%4d", row[i]);
	}
	printf("\n");
}
void merge(int* row, int n, int* score) {
	for (int i = 0; i < n - 1;i++) {
		if (row[i] != 0 & row[i] == row[i + 1]) {
			row[i] *= 2;
			*score += row[i];
			row[i + 1] = 0;
			i++;
		}
	}
}
int shift_row_left(int* row, int n, int* score) {
	int* old = malloc(n * sizeof(int));
	for (int i = 0; i < n;i++) {
		old[i] = row[i];
	}

	compress(row, n);
	merge(row, n, score);
	compress(row, n);

	int changed = 0;
	for (int i = 0;i < n;i++) {
		if (row[i] != old[i]) {
			changed=1;
		}
	}
	free(old);
	return changed;
}
void reverse_row(int *row,int n) {
	int i = 0;
	int r = n - 1;
	int tmp;
	for (;i < r;i++ , r--) {
		tmp = row[i];
		row[i] = row[r];
		row[r] = tmp;
	}
}
void transpose(int** a, int n) {
	int tmp;
	for (int i = 0;i < n;i++) {
		for (int j = i+1; j < n;j++) {
			tmp = a[i][j];
			a[i][j] = a[j][i];
			a[j][i] = tmp;
		}
	}
}
int move_left(int **a, int n, int* score) {
	int changed = 0;
	for (int i = 0; i < n;i++) {
		if (shift_row_left(a[i], n, score)) {
			changed = 1;
		}
	}
	return changed;
}
int move_right(int** a, int n, int* score) {
	for (int i = 0; i < n;i++) {
		reverse_row(a[i], n);
		}
	int changed = move_left(a,n,score);

	for (int i = 0; i < n; i++) {
		reverse_row(a[i], n);
	}
	return changed;
}
int move_up(int** a, int n, int *score) {
	transpose(a, n);
	int changed = move_left(a, n, score);
	transpose(a, n);
	return changed;
}
int move_down(int** a, int n, int *score) {
	transpose(a, n);
	int changed = move_right(a, n, score);
	transpose(a, n);
	return changed;
}
int game_over(int** a, int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (a[i][j] == 0) {
				return 0;
			}
			if (j + 1 < n && a[i][j] == a[i][j + 1]) {
				return 0;
			}
			if (i + 1 < n && a[i][j] == a[i + 1][j]) {
				return 0;
			}
		}
	}
	return 1;
}
void push_history(int** a, int n, int score, int** history, int* count) {
	int rec = n * n + 1;
	int *tmp = realloc(*history,(*count + 1) * rec*sizeof(int));
	if (tmp == NULL) {
		return;
	}
	*history = tmp;
	int base = *count * rec;
	for (int i = 0; i < n;i++) {
		for (int j = 0; j < n;j++) {
			(*history)[base + i * n + j]=a[i][j];
		}
	}
	(*history)[base + n * n] = score;
	(*count)++;
}
int pop_history(int** a, int n, int* score, int* history, int* count) {
	if (*count == 0) {
		return 0;
	}
	int rec = n * n + 1;
	(*count)--;
	int base = *count * rec;
	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			a[i][j] = history[base + i * n + j];
		}
	}
	*score = history[base + n * n];
	return 1;
}
int main(int argc, char* argv[]) {
	int n = 4;
	if (argc > 1) n = atoi(argv[1]);
	if (n < 2) {
		printf("Size must be at least 2\n");
		return 1;
	}
	srand(time(NULL));
	int score = 0;
	int** a = create_board(n);
	int* history = NULL;
	int hist_count = 0;
	int** backup = create_board(n);
	int backup_score;

	spawn_tile(a, n);
	spawn_tile(a, n);

	char cmd;
	while (1) {
		print_board(a, n, score);
		scanf(" %c", &cmd);

		if (cmd == 'q') break;

		if (cmd == 'r') {
			pop_history(a, n, &score, history, &hist_count);
			continue;
		}
		for (int i = 0;i < n;i++) {
			for (int j = 0;j < n;j++) {
				backup[i][j] = a[i][j];
			}
		}
		backup_score = score;

		int changed = 0;
		if (cmd == 'a') changed = move_left(a, n, &score);
		if (cmd == 'w') changed = move_up(a, n, &score);
		if (cmd == 'd') changed = move_right(a, n, &score);
		if (cmd == 's') changed = move_down(a, n, &score);

		if (changed) {
			push_history(backup, n, backup_score, &history, &hist_count);
			spawn_tile(a, n);
		}
		if (game_over(a, n)) {
			print_board(a, n, score);
			printf("%d", score);
			break;
		}
	}
		free_board(a, n);
		free_board(backup, n);
		free(history);
		return 0;
}