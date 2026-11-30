//Взял из 5 лекции
//мяу! :3
#include <stdio.h>

void bubbleSort(int size, int arr[size]) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}

int main() {
    int a[] = {4, 2};
    bubbleSort(3, a);
    return 0;
}
