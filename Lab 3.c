#include <stdio.h>
#include <stdlib.h>
#include <math.h>

const char *yes_no(int condition) {
    return condition ? "Да" : "Нет";
}

int read_int(const char *prompt) {
    int n;
    printf("%s", prompt);
    if (scanf("%d", &n) != 1) {
        printf("Ошибка ввода\n");
        exit(1);
    }
    return n;
}

double read_double(const char *prompt) {
    double x;
    printf("%s", prompt);
    if (scanf("%lf", &x) != 1) {
        printf("Ошибка ввода\n");
        exit(1);
    }
    return x;
}

void task18(void) {
    int n = abs(read_int("Трёхзначное число: "));
    int x = n / 100, y = n / 10 % 10, z = n % 10;
    printf("Квадрат равен сумме кубов цифр: %s\n",
           yes_no(n * n == x*x*x + y*y*y + z*z*z));
}

void task19(void) {
    int n = abs(read_int("Трёхзначное число: "));
    int a = read_int("Число a: ");
    int x = n / 100, y = n / 10 % 10, z = n % 10;
    int s = x + y + z;
    int p = x * y * z;
    printf("а) Сумма цифр двузначная: %s\n", yes_no(s >= 10 && s <= 99));
    printf("б) Произведение цифр трёхзначное: %s\n", yes_no(p >= 100 && p <= 999));
    printf("в) Произведение цифр больше a: %s\n", yes_no(p > a));
    printf("г) Сумма цифр кратна 5: %s\n", yes_no(s % 5 == 0));
    printf("д) Сумма цифр кратна a: %s\n", yes_no(a != 0 && s % a == 0));
}

void task20(void) {
    int n = abs(read_int("Трёхзначное число: "));
    int x = n / 100, y = n / 10 % 10, z = n % 10;
    printf("а) Все цифры одинаковые: %s\n", yes_no(x == y && y == z));
    printf("б) Есть одинаковые цифры: %s\n", yes_no(x == y || y == z || x == z));
}

void task21(void) {
    int n = abs(read_int("Четырёхзначное число: "));
    int a = read_int("Число a: ");
    int d1 = n / 1000, d2 = n / 100 % 10, d3 = n / 10 % 10, d4 = n % 10;
    int s = d1 + d2 + d3 + d4;
    int p = d1 * d2 * d3 * d4;
    printf("а) Суммы первых и последних двух цифр равны: %s\n", yes_no(d1 + d2 == d3 + d4));
    printf("б) Сумма цифр кратна 3: %s\n", yes_no(s % 3 == 0));
    printf("в) Произведение цифр кратно 4: %s\n", yes_no(p % 4 == 0));
    printf("г) Произведение цифр кратно a: %s\n", yes_no(a != 0 && p % a == 0));
}

void task22(void) {
    int a3 = read_int("a3 (сотни): ");
    int a2 = read_int("a2 (десятки): ");
    int a1 = read_int("a1 (единицы): ");
    int b2 = read_int("b2 (десятки): ");
    int b1 = read_int("b1 (единицы): ");
    int a = 100 * a3 + 10 * a2 + a1;
    int b = 10 * b2 + b1;
    int result = a + b;
    if (result % 2 != 0)
        result = a - b;

    printf("Цифры результата: ");
    int divisor = 1;
    while (result / divisor >= 10)
        divisor *= 10;
    while (divisor > 0) {
        printf("%d ", result / divisor % 10);
        divisor /= 10;
    }
    printf("\n");
}

void task23(void) {
    int last = read_int("Натуральное число: ") % 10;
    printf("а) Заканчивается нечётной цифрой: %s\n", yes_no(last % 2 == 1));
    printf("б) Заканчивается чётной цифрой: %s\n", yes_no(last % 2 == 0));
}

void task24(void) {
    for (int i = 1; i <= 3; i++) {
        double x = read_double("Число: ");
        double result = x >= 0 ? x * x : x * x * x * x;
        printf("Результат: %g\n", result);
    }
}

void task25(void) {
    double x1 = read_double("x1: ");
    double y1 = read_double("y1: ");
    double x2 = read_double("x2: ");
    double y2 = read_double("y2: ");
    /* квадраты расстояний: корень для сравнения не нужен */
    double da = x1 * x1 + y1 * y1;
    double db = x2 * x2 + y2 * y2;
    if (da < db)
        printf("Точка A ближе к началу координат\n");
    else if (db < da)
        printf("Точка B ближе к началу координат\n");
    else
        printf("Точки равноудалены от начала координат\n");
}

void task26(void) {
    double a = read_double("Первый угол: ");
    double b = read_double("Второй угол: ");
    if (a > 0 && b > 0 && a + b < 180) {
        double c = 180 - a - b;
        printf("Треугольник существует\n");
        /* допуск нужен из-за погрешности вещественных чисел */
        int right = fabs(a - 90) < 1e-9 || fabs(b - 90) < 1e-9 || fabs(c - 90) < 1e-9;
        printf("Прямоугольный: %s\n", yes_no(right));
    } else {
        printf("Такого треугольника не существует\n");
    }
}

void task27(void) {
    double x = read_double("x: ");
    double y = read_double("y (не равно x): ");
    double half_sum = (x + y) / 2;
    double double_product = 2 * x * y;
    if (x < y) {
        x = half_sum;
        y = double_product;
    } else {
        x = double_product;
        y = half_sum;
    }
    printf("x = %g\ny = %g\n", x, y);
}

int main(void) {
    switch (read_int("Номер задачи (18-27): ")) {
        case 18: task18(); break;
        case 19: task19(); break;
        case 20: task20(); break;
        case 21: task21(); break;
        case 22: task22(); break;
        case 23: task23(); break;
        case 24: task24(); break;
        case 25: task25(); break;
        case 26: task26(); break;
        case 27: task27(); break;
        default: printf("Нет такой задачи\n");
    }
    return 0;
}
