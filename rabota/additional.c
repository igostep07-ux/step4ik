#include "additional.h"

// Реализация: факториал числа
int factorial(int n) {
    if (n < 0) return -1;  // Ошибка: отрицательное число
    if (n == 0 || n == 1) return 1;

    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Реализация: проверка, является ли число простым
int is_prime(int n) {
    if (n <= 1) return 0;  // Не простое
    if (n == 2) return 1;   // Простое

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
