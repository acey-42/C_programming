#include <stdio.h>
#include <iostream>

int add_sub(int a, int b, int c) {
    int result;
    __asm__(
        "movl %2, %%eax;"   // a -> eax
        "addl %1, %%eax;"   // eax += b
        "subl %3, %%eax;"   // eax -= c
        : "=a" (result)     // выход: результат в eax
        : "b" (b), "c" (a), "d" (c)  // входные в регистры
        : "cc"              // изменяем флаги
    );
    return result;
}

int main() {
    printf("%d\n", add_sub(3, 3, 3));
}
