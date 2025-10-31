#include <assert.h>
#include <math.h>
#include <locale.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <stdio.h>
#include "lab2.h"

/* Вспомогательная конструкция, можно определить свой макрос */
void log_result(const char* task, const char* message) {
    printf("[%s] %s\n", task, message);
}
#define TEST_EQUAL(task, func_call, expected) \
    do { \
        if ((func_call) != (expected)) { \
            printf("[ОШИБКА] %s: %s вернуло %d, ожидалось %d\n", \
                   task, #func_call, (func_call), (expected)); \
            return 1; \
        } \
    } while (0)

#define TEST_STRING_EQUAL(task, func_call, expected) \
    do { \
        if (strcmp((func_call), (expected)) != 0) { \
            printf("[ОШИБКА] %s: %s вернуло \"%s\", ожидалось \"%s\"\n", \
                   task, #func_call, (func_call), (expected)); \
            return 1; \
        } \
    } while (0)

#define TEST_DOUBLE_EQUAL(task, func_call, expected) \
    do { \
        if (fabs((func_call) - (expected)) > 1e-6) { \
            printf("[ОШИБКА] %s: %s вернуло %f, ожидалось %f\n", \
                   task, #func_call, (func_call), (expected)); \
            return 1; \
        } \
    } while (0)


int main() {
    
    // ====== Задача 1: Чётное или нечётное ======
    log_result("Задача 1", "Начинаем тестирование");
    TEST_EQUAL("Задача 1", is_even(24), 1);
    TEST_EQUAL("Задача 1", is_even(25), 0);
    TEST_EQUAL("Задача 1", is_even(0), 1);
    TEST_EQUAL("Задача 1", is_even(-2), 1);
    TEST_EQUAL("Задача 1", is_even(-3), 0);
    TEST_EQUAL("Задача 1", is_even(INT_MAX), 0); 
    TEST_EQUAL("Задача 1", is_even(INT_MIN), 1);
    log_result("Задача 1", "Все тесты пройдены");

    // ====== Задача 2: Максимум из трёх чисел ======
    log_result("Задача 2", "Начинаем тестирование");
    TEST_EQUAL("Задача 2", max_of_three(1, 2, 3), 3);
    TEST_EQUAL("Задача 2", max_of_three(3, 2, 1), 3);
    TEST_EQUAL("Задача 2", max_of_three(2, 3, 1), 3);
    TEST_EQUAL("Задача 2", max_of_three(-1, -2, -3), -1);
    TEST_EQUAL("Задача 2", max_of_three(5, 5, 5), 5);
    TEST_EQUAL("Задача 2", max_of_three(0, 0, 0), 0);
    TEST_EQUAL("Задача 2", max_of_three(10, 5, 10), 10);
    TEST_EQUAL("Задача 2", max_of_three(INT_MAX, 0, INT_MIN), INT_MAX);
    TEST_EQUAL("Задача 2", max_of_three(INT_MIN, INT_MAX, 0), INT_MAX);
    TEST_EQUAL("Задача 2", max_of_three(INT_MIN, INT_MIN, INT_MIN), INT_MIN);
    log_result("Задача 2", "Все тесты пройдены");

    // ====== Задача 3: Знак числа ======
    log_result("Задача 3", "Начинаем тестирование");
    TEST_EQUAL("Задача 3", sign_of_number(5), 1);
    TEST_EQUAL("Задача 3", sign_of_number(0), 0);
    TEST_EQUAL("Задача 3", sign_of_number(-5), -1);
    TEST_EQUAL("Задача 3", sign_of_number(100), 1);
    TEST_EQUAL("Задача 3", sign_of_number(-100), -1);
    TEST_EQUAL("Задача 3", sign_of_number(INT_MAX), 1);
    TEST_EQUAL("Задача 3", sign_of_number(INT_MIN), -1);
    log_result("Задача 3", "Все тесты пройдены");

    // ====== Задача 4: Абсолютное значение ======
    log_result("Задача 4", "Начинаем тестирование");
    TEST_EQUAL("Задача 4", absolute_value(5), 5);
    TEST_EQUAL("Задача 4", absolute_value(-5), 5);
    TEST_EQUAL("Задача 4", absolute_value(0), 0);
    TEST_EQUAL("Задача 4", absolute_value(100), 100);
    TEST_EQUAL("Задача 4", absolute_value(-100), 100);
    TEST_EQUAL("Задача 4", absolute_value(INT_MAX), INT_MAX);
    TEST_EQUAL("Задача 4", absolute_value(INT_MIN+1), INT_MAX);
    log_result("Задача 4", "Все тесты пройдены");

    // ====== Задача 5: Треугольник существует ======
    log_result("Задача 5", "Начинаем тестирование");
    TEST_EQUAL("Задача 5", triangle_exists(3, 4, 5), 1);
    TEST_EQUAL("Задача 5", triangle_exists(1, 2, 3), 0);
    TEST_EQUAL("Задача 5", triangle_exists(5, 12, 13), 1);
    TEST_EQUAL("Задача 5", triangle_exists(1, 1, 3), 0);
    TEST_EQUAL("Задача 5", triangle_exists(2, 2, 2), 1);
    TEST_EQUAL("Задача 5", triangle_exists(10, 1, 1), 0);
    TEST_EQUAL("Задача 5", triangle_exists(1, 10, 1), 0);
    TEST_EQUAL("Задача 5", triangle_exists(1, 1, 10), 0);
    TEST_EQUAL("Задача 5", triangle_exists(0, 1, 2), 0);
    TEST_EQUAL("Задача 5", triangle_exists(-1, 2, 3), 0);
    TEST_EQUAL("Задача 5", triangle_exists(INT_MAX/2, INT_MAX/2, INT_MAX/2), 1);
    log_result("Задача 5", "Все тесты пройдены");

    // ====== Задача 6: Класс оценок ======
    log_result("Задача 6", "Начинаем тестирование");
    TEST_STRING_EQUAL("Задача 6", get_grade(95), "отлично");
    TEST_STRING_EQUAL("Задача 6", get_grade(90), "отлично");
    TEST_STRING_EQUAL("Задача 6", get_grade(100), "отлично");
    TEST_STRING_EQUAL("Задача 6", get_grade(80), "хорошо");
    TEST_STRING_EQUAL("Задача 6", get_grade(75), "хорошо");
    TEST_STRING_EQUAL("Задача 6", get_grade(89), "хорошо");
    TEST_STRING_EQUAL("Задача 6", get_grade(70), "удовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(60), "удовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(74), "удовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(59), "неудовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(0), "неудовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(30), "неудовлетворительно");
    TEST_STRING_EQUAL("Задача 6", get_grade(-5), "некорректно");
    TEST_STRING_EQUAL("Задача 6", get_grade(101), "некорректно");
    TEST_STRING_EQUAL("Задача 6", get_grade(INT_MAX), "некорректно");
    TEST_STRING_EQUAL("Задача 6", get_grade(INT_MIN), "некорректно");
    log_result("Задача 6", "Все тесты пройдены");
    
    // ====== Задача 7: Евклидово расстояние ======
    log_result("Задача 7", "Начинаем тестирование");
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(0, 0, 0, 0), 0.0);
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(0, 0, 3, 0), 3.0);
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(0, 0, 0, 4), 4.0);
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(1, 1, 4, 5), 5.0);
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(-1, -1, 2, 3), 5.0);
    TEST_DOUBLE_EQUAL("Задача 7", euclidean_distance(sqrt(INT_MAX), 0, 0, 0), 46340.0);
    log_result("Задача 7", "Все тесты пройдены");

    // ====== Задача 8: Манхэттенское расстояние ======
    log_result("Задача 8", "Начинаем тестирование");
    TEST_EQUAL("Задача 8", manhattan_distance(0, 0, 0, 0), 0);
    TEST_EQUAL("Задача 8", manhattan_distance(0, 0, 3, 0), 3);
    TEST_EQUAL("Задача 8", manhattan_distance(0, 0, 0, 4), 4);
    TEST_EQUAL("Задача 8", manhattan_distance(1, 1, 4, 5), 7);
    TEST_EQUAL("Задача 8", manhattan_distance(-1, -1, 2, 3), 7);
    TEST_EQUAL("Задача 8", manhattan_distance(0, 0, INT_MAX, 0), INT_MAX);
    TEST_EQUAL("Задача 8", manhattan_distance(0, 0, 0, INT_MAX), INT_MAX);
    log_result("Задача 8", "Все тесты пройдены");

    // ====== Задача 9: Среднее простых чисел ======
    log_result("Задача 9", "Начинаем тестирование");
    TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(0, 1), 0.0);
    TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(0,10), 4.25);
    TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(2, 5), 3.333333);
    TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(10, 20), (11+13+17+19)/4.0);
    TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(-5, 1), 0.0);
    // TEST_DOUBLE_EQUAL("Задача 9", average_primes_in_interval(INT_MAX-10, INT_MAX), 0.0); Будут очень долгие вычисления
    log_result("Задача 9", "Все тесты пройдены");

    // ====== Задача 10: Кратные числа ======
    log_result("Задача 10", "Начинаем тестирование");
    TEST_EQUAL("Задача 10", count_multiples(1, 10, 2), 5);
    TEST_EQUAL("Задача 10", count_multiples(1, 10, 3), 3);
    TEST_EQUAL("Задача 10", count_multiples(1, 10, 11), 0);
    TEST_EQUAL("Задача 10", count_multiples(0, 0, 5), 1);
    TEST_EQUAL("Задача 10", count_multiples(10, 20, 5), 3);
    TEST_EQUAL("Задача 10", count_multiples(1, 10, 0), 0);
    TEST_EQUAL("Задача 10", count_multiples(-5, 5, 2), 5);
    // TEST_EQUAL("Задача 10", count_multiples(INT_MAX-10, INT_MAX, 1), 11); долго
    // TEST_EQUAL("Задача 10", count_multiples(INT_MIN, INT_MIN+10, 1), 11);
    log_result("Задача 10", "Все тесты пройдены");

    // ====== Задача 11: Високосный год ======
    log_result("Задача 11", "Начинаем тестирование");
    TEST_EQUAL("Задача 11", is_leap_year(2000), 1);
    TEST_EQUAL("Задача 11", is_leap_year(2020), 1);
    TEST_EQUAL("Задача 11", is_leap_year(2024), 1);
    TEST_EQUAL("Задача 11", is_leap_year(1900), 0);
    TEST_EQUAL("Задача 11", is_leap_year(2021), 0);
    TEST_EQUAL("Задача 11", is_leap_year(2100), 0);
    TEST_EQUAL("Задача 11", is_leap_year(2400), 1);
    TEST_EQUAL("Задача 11", is_leap_year(INT_MAX), 0);
    TEST_EQUAL("Задача 11", is_leap_year(INT_MIN), 1);
    log_result("Задача 11", "Все тесты пройдены");

    // ====== Задача 12: Сезон по месяцу ======
    log_result("Задача 12", "Начинаем тестирование");
    TEST_STRING_EQUAL("Задача 12", season_by_month(12), "зима");
    TEST_STRING_EQUAL("Задача 12", season_by_month(1), "зима");
    TEST_STRING_EQUAL("Задача 12", season_by_month(2), "зима");
    TEST_STRING_EQUAL("Задача 12", season_by_month(3), "весна");
    TEST_STRING_EQUAL("Задача 12", season_by_month(4), "весна");
    TEST_STRING_EQUAL("Задача 12", season_by_month(5), "весна");
    TEST_STRING_EQUAL("Задача 12", season_by_month(6), "лето");
    TEST_STRING_EQUAL("Задача 12", season_by_month(7), "лето");
    TEST_STRING_EQUAL("Задача 12", season_by_month(8), "лето");
    TEST_STRING_EQUAL("Задача 12", season_by_month(9), "осень");
    TEST_STRING_EQUAL("Задача 12", season_by_month(10), "осень");
    TEST_STRING_EQUAL("Задача 12", season_by_month(11), "осень");
    TEST_STRING_EQUAL("Задача 12", season_by_month(0), "некорректно");
    TEST_STRING_EQUAL("Задача 12", season_by_month(13), "некорректно");
    TEST_STRING_EQUAL("Задача 12", season_by_month(-1), "некорректно");
    TEST_STRING_EQUAL("Задача 12", season_by_month(INT_MAX), "некорректно");
    TEST_STRING_EQUAL("Задача 12", season_by_month(INT_MIN), "некорректно");
    log_result("Задача 12", "Все тесты пройдены");

    // ====== Задача 13: День недели ======
    log_result("Задача 13", "Начинаем тестирование");
    TEST_STRING_EQUAL("Задача 13", day_of_week(1), "понедельник");
    TEST_STRING_EQUAL("Задача 13", day_of_week(2), "вторник");
    TEST_STRING_EQUAL("Задача 13", day_of_week(3), "среда");
    TEST_STRING_EQUAL("Задача 13", day_of_week(4), "четверг");
    TEST_STRING_EQUAL("Задача 13", day_of_week(5), "пятница");
    TEST_STRING_EQUAL("Задача 13", day_of_week(6), "суббота");
    TEST_STRING_EQUAL("Задача 13", day_of_week(7), "воскресенье");
    TEST_STRING_EQUAL("Задача 13", day_of_week(0), "некорректно");
    TEST_STRING_EQUAL("Задача 13", day_of_week(8), "некорректно");
    TEST_STRING_EQUAL("Задача 13", day_of_week(-1), "некорректно");
    TEST_STRING_EQUAL("Задача 13", day_of_week(INT_MAX), "некорректно");
    TEST_STRING_EQUAL("Задача 13", day_of_week(INT_MIN), "некорректно");
    log_result("Задача 13", "Все тесты пройдены");

    // ====== Задача 14: Подсчёт цифр ======
    log_result("Задача 14", "Начинаем тестирование");
    TEST_EQUAL("Задача 14", count_digits(123), 3);
    TEST_EQUAL("Задача 14", count_digits(-123), 3);
    TEST_EQUAL("Задача 14", count_digits(0), 1);
    TEST_EQUAL("Задача 14", count_digits(5), 1);
    TEST_EQUAL("Задача 14", count_digits(1000), 4);
    TEST_EQUAL("Задача 14", count_digits(-1000), 4);
    TEST_EQUAL("Задача 14", count_digits(999999), 6);
    TEST_EQUAL("Задача 14", count_digits(INT_MAX), 10);
    TEST_EQUAL("Задача 14", count_digits(INT_MIN+1), 10);
    log_result("Задача 14", "Все тесты пройдены");

    // ====== Задача 15: Реверс числа ======
    log_result("Задача 15", "Начинаем тестирование");
    TEST_EQUAL("Задача 15", reverse_number(123), 321);
    TEST_EQUAL("Задача 15", reverse_number(-123), -321);
    TEST_EQUAL("Задача 15", reverse_number(0), 0);
    TEST_EQUAL("Задача 15", reverse_number(100), 1);
    TEST_EQUAL("Задача 15", reverse_number(5), 5);
    TEST_EQUAL("Задача 15", reverse_number(123456), 654321);
    TEST_EQUAL("Задача 15", reverse_number(-100), -1);
    TEST_EQUAL("Задача 15", reverse_number(120), 21);
    TEST_EQUAL("Задача 15", reverse_number(1000000002), 2000000001);
    log_result("Задача 15", "Все тесты пройдены");

    printf("Все тесты пройдены успешно!\n");
    return 0;
}

