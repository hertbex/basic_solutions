#include "lab2.h"
#include <math.h>
#include <stdio.h>
// #include <assert.h>



// Задача 1 - Чётное или нечётное
int is_even(int n) {
    if (n % 2 == 0){
        return 1;
    }
    return 0;
    
}

// Задача 2 - Максимум из трёх чисел
int max_of_three(int a, int b, int c) {
    if (a >= b && a >= c){
        return a;
    } else if (b >= a && b >= c){
        return b;
    } else {
        return c;
    }
}

// Задача 3 - Знак числа
int sign_of_number(int n) {
    if (n > 0){
        return 1;
    } else if (n == 0){
        return 0;
    } else {
        return -1;
    }
}

// Задача 4 - Абсолютное значение
int absolute_value(int n) {
    if (n < 0){
        return -n;
    };
    return n;
}

// Задача 5 - Треугольник существует
int triangle_exists(int a, int b, int c) {
    // if (a <= 0 || b <= 0 || c <= 0){
    //     return 0;
    // } else 
    if (a < b + c && b < a + c && c < a + b){
        return 1;
    } else {
        return 0;
    }
}

// Задача 6 - Класс оценок
const char* get_grade(int score) {
    if (score >= 90 && score <= 100){
        return "отлично";
    } else if (score > 74 && score < 90) {
        return "хорошо";
    } else if (score >= 60 && score <= 74){
        return "удовлетворительно";
    } else if (score >= 0 && score < 60){
        return "неудовлетворительно";
    } else {
        return "некорректно";
    }

}

// Задача 7 - Евклидово расстояние
double euclidean_distance(double x1, double y1, double x2, double y2) {
    int delta_x = x2 - x1;
    int delta_y = y2 - y1;
    return sqrt((delta_x * delta_x) + (delta_y * delta_y));
}

// Задача 8 - Манхэттенское расстояние
int manhattan_distance(int x1, int y1, int x2, int y2) {
    int delta_x = absolute_value(x2 - x1);
    int delta_y = absolute_value(y2 - y1);
    return delta_x + delta_y;
}

// Вспомогательная функция для проверки простоты (можно писать сразу в задаче 9, но это плохой тон)
int is_prime(int n) {
    if (n <= 1) {
        return 0;
    };
    if (n % 2 == 0) {
        return n == 2;
    }
    for (int i = 3; i < n; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

// Задача 9 - Среднее арифметическое простых чисел в интервале
double average_primes_in_interval(int a, int b) {
    double sum = 0;
    double count = 0;
    for (int i = a; i <= b; i++) {
        if (is_prime(i) == 1){
            sum = sum + i;
            count++;
        }
    }
    if (count == 0) {
        return 0.0;
    }
    double average = (double)sum / count;
    return average;
}

// Задача 10 - Кратные числа в интервале
int count_multiples(int start, int end, int k) {
    int count = 0;
    if (k == 0) {
        return 0;
    }
    for (int i = start; i <= end; i++){
        if (i % k == 0) {
            count ++;
        }
    }
    return count;
}

// Задача 11 - Високосный год
int is_leap_year(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)){
        return 1;
    } else {
        return 0;
    }
}

// Задача 12 - Сезон по номеру месяца
const char* season_by_month(int month) {
    switch (month) {
        case 12:
        case 1:
        case 2:
            return "зима";
        case 3:
        case 4:
        case 5:
            return "весна";
        case 6:
        case 7:
        case 8:
            return "лето";
        case 9:
        case 10:
        case 11:
            return "осень";
        default:
            return "некорректно";
        return 0;
    }
}

// Задача 13 - День недели
const char* day_of_week(int day_num) {
    switch(day_num) {
        case 1:
            return "понедельник";
        case 2:
            return "вторник";
        case 3:
            return "среда";
        case 4:
            return "четверг";
        case 5:
            return "пятница";
        case 6:
            return "суббота";
        case 7:
            return "воскресенье";
        default:
            return "некорректно";
        return 0;
    }
}

// Задача 14 - Подсчёт цифр в числе
int count_digits(int n) {
    int count = 0;
    if (n < 0) {
        n = -n;
    }
    do {
        n /= 10;
        count++;
    } while (n > 0);
    return count;
}

// Задача 15 - Реверс числа
int reverse_number(int n) {
    int reverse = 0;
    int is_negative = 0;
    if (n < 0) {
        n = -n;
        is_negative = 1;
    }
    do {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    } while (n > 0);
    if (is_negative == 1) {
        reverse = -reverse;
    }
    return reverse;
}

