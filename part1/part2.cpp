#include <iostream>
#include <vector>
#include <cstddef>

// Функция для замера тактов процессора
unsigned long long rdtsc() {
    unsigned int lo, hi;
    __asm__ volatile ("rdtsc" : "=a" (lo), "=d" (hi));
    return ((unsigned long long)hi << 32) | lo;
}

// ИСПРАВЛЕННАЯ АССЕМБЛЕРНАЯ ФУНКЦИЯ (переведена на 64-битные регистры)
int sum_array(const int* arr, size_t len) {
    int sum;
    __asm__(
        "movq %1, %%rsi;"    // rsi = arr (64-битный указатель)
        "movq %2, %%rcx;"    // rcx = len (64-битный счетчик)
        "xorl %%eax, %%eax;" // sum = 0 (32-битная сумма)
        "test %%rcx, %%rcx;"
        "jz 2f;"             // пустой массив
        "1:;"
        "addl (%%rsi), %%eax;" // sum += *rsi
        "addq $4, %%rsi;"      // следующий элемент (+4 байта)
        "loop 1b;"
        "2:;"
        : "=a" (sum)
        : "r" (arr), "r" (len)
        : "rsi", "rcx", "cc", "memory"
    );
    return sum;
}

// Эталонная функция на C++
int sum_cpp(const int* a, size_t n) {
    int s = 0;
    for (size_t i = 0; i < n; i++) s += a[i];
    return s;
}

int main() {
    const size_t N = 1000000;
    std::vector<int> v(N);

    // Заполняем вектор
    for (size_t i = 0; i < N; i++) v[i] = (int)(i % 10);

    // Замер ASM версии
    unsigned long long t0 = rdtsc();
    int r1 = sum_array(v.data(), N);
    unsigned long long t1 = rdtsc();

    // Замер C++ версии
    int r2 = sum_cpp(v.data(), N);
    unsigned long long t2 = rdtsc();

    // Вывод результатов
    std::cout << "Результат (должны быть равны): " << r1 << " " << r2 << std::endl;
    std::cout << "ASM: " << (t1 - t0) << " тактов" << std::endl;
    std::cout << "C++: " << (t2 - t1) << " тактов" << std::endl;

    return 0;
}