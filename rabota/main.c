#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


// Подключаем наши модули
#include "lab1.h"
#include "lab2.h"
#include "lab3.h"
#include "lab4.h"
#include "lab5.h"
#include "lab6.h"

// Функция для вывода меню
void print_menu() {
    printf("\n========================================\n");
    printf("           ГЛАВНОЕ МЕНЮ\n");
    printf("========================================\n");
    printf("1.Первая лабораторная работа\n");
    printf("2.Вторая лабораторная работа\n");
    printf("3.Третья лабораторная работа\n");
    printf("4.Четвертая лабораторная работа\n");
    printf("5.Пятая лабораторная работа\n");
    printf("6.Шестая лабораторная работа\n");
    printf("0. Выход\n");
    printf("----------------------------------------\n");
    printf("Ваш выбор: ");
}

// Функция для демонстрации задания 1
void demo_lab1() {
    printf("\n--- Первая лабораторная работа ---\n");
   calculate_distance();
}

// Функция для демонстрации задания 2
void demo_lab2() {
    printf("\n--- Вторая лабораторная работа ---\n");
    calculate_summ();
}

// Функция для демонстрации задания 3
void demo_lab3() {
    printf("\n--- Третья лабораторная работа ---\n");
    printf("Введите текст для анализа:\n");
    printf("После ввода текста нажмите Enter, затем Ctrl+Z, затем Enter.\n");
    slovo_s_glasnoy();
}
void demo_lab4() {
    printf("\n--- Четвертая лабораторная работа ---\n");
    chetnye_slova();
}

void demo_lab5() {
    printf("\n--- Пятая лабораторная работа ---\n");
    del_na_max();
}

void demo_lab6() {
    printf("\n--- Шестая лабораторная работа ---\n");
    max_na_min();
}

// ГЛАВНАЯ ФУНКЦИЯ - ТОЧКА ВХОДА
int main() {
    setlocale(LC_ALL, "Russian");

    int choice;
    int running = 1;

    printf("Добро пожаловать в учебный проект на C!\n");

    while (running) {
        print_menu();

        // Проверяем корректность ввода
        if (scanf("%d", &choice) != 1) {
            printf("ОШИБКА: Пожалуйста, введите число!\n");
            // Очищаем буфер ввода
            while (getchar() != '\n');
            continue;
        }

        // Обрабатываем выбор пользователя
        switch (choice) {
            case 1:
                demo_lab1();
                break;

            case 2:
                demo_lab2();
                break;

            case 3:
                demo_lab3();
                break;

            case 4:
                demo_lab4();
                break;

            case 5:
                demo_lab5();
                break;

            case 6:
                demo_lab6();
                break;

            case 0:
                printf("Досвидание!\n");
                running = 0;
                break;

            default:
                printf("Ошибка\n");
        }
    }

    return 0;
}
