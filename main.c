#include <stdio.h>
#include <math.h>

void task18(void)
{
    char line[100], extra;
    int n, a, b, c;
    printf("Задача 18\n");
    while (1) {
        printf("Трёхзначное число: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &n, &extra) == 1
            && n >= 100 && n <= 999)
            break;
        printf("Ошибка! Нужно целое число от 100 до 999\n");
    }
    a = n / 100; b = n / 10 % 10; c = n % 10;
    if (n * n == a * a * a + b * b * b + c * c * c)
        printf("Квадрат числа равен сумме кубов цифр\n");
    else
        printf("Квадрат числа не равен сумме кубов цифр\n");
}

void task19(void)
{
    char line[100], extra;
    int n, k, a, b, c, s, p;
    printf("\nЗадача 19\n");
    while (1) {
        printf("Трёхзначное число: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &n, &extra) == 1
            && n >= 100 && n <= 999)
            break;
        printf("Ошибка! Нужно целое число от 100 до 999\n");
    }
    while (1) {
        printf("Число a: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &k, &extra) == 1
            && k >= -1000000 && k <= 1000000)
            break;
        printf("Ошибка! Нужно целое число\n");
    }
    a = n / 100; b = n / 10 % 10; c = n % 10;
    s = a + b + c;
    p = a * b * c;
    printf("а) Сумма цифр двузначная: %s\n", s >= 10 ? "да" : "нет");
    printf("б) Произведение цифр трёхзначное: %s\n", p >= 100 ? "да" : "нет");
    printf("в) Произведение цифр больше a: %s\n", p > k ? "да" : "нет");
    printf("г) Сумма цифр кратна 5: %s\n", s % 5 == 0 ? "да" : "нет");
    printf("д) Сумма цифр кратна a: %s\n", k != 0 && s % k == 0 ? "да" : "нет");
}

void task20(void)
{
    char line[100], extra;
    int n, a, b, c;
    printf("\nЗадача 20\n");
    while (1) {
        printf("Трёхзначное число: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &n, &extra) == 1
            && n >= 100 && n <= 999)
            break;
        printf("Ошибка! Нужно целое число от 100 до 999\n");
    }
    a = n / 100; b = n / 10 % 10; c = n % 10;
    printf("а) Все цифры одинаковые: %s\n", a == b && b == c ? "да" : "нет");
    printf("б) Есть одинаковые цифры: %s\n", a == b || b == c || a == c ? "да" : "нет");
}

void task21(void)
{
    char line[100], extra;
    int n, k, a, b, c, d, s, p;
    printf("\nЗадача 21\n");
    while (1) {
        printf("Четырёхзначное число: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &n, &extra) == 1
            && n >= 1000 && n <= 9999)
            break;
        printf("Ошибка! Нужно целое число от 1000 до 9999\n");
    }
    while (1) {
        printf("Число a: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &k, &extra) == 1
            && k >= -1000000 && k <= 1000000)
            break;
        printf("Ошибка! Нужно целое число\n");
    }
    a = n / 1000; b = n / 100 % 10; c = n / 10 % 10; d = n % 10;
    s = a + b + c + d;
    p = a * b * c * d;
    printf("а) Суммы первых и последних двух цифр равны: %s\n", a + b == c + d ? "да" : "нет");
    printf("б) Сумма цифр кратна 3: %s\n", s % 3 == 0 ? "да" : "нет");
    printf("в) Произведение цифр кратно 4: %s\n", p % 4 == 0 ? "да" : "нет");
    printf("г) Произведение цифр кратно a: %s\n", k != 0 && p % k == 0 ? "да" : "нет");
}

void task22(void)
{
    char line[100], extra;
    int a1, a2, a3, b1, b2, x1i, x2i, res;
    printf("\nЗадача 22\n");
    while (1) {
        printf("Цифры a3 a2 a1 через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %d %d %c", &a3, &a2, &a1, &extra) == 3
            && a3 >= 1 && a3 <= 9 && a2 >= 0 && a2 <= 9 && a1 >= 0 && a1 <= 9)
            break;
        printf("Ошибка! Нужны три цифры, первая не 0\n");
    }
    while (1) {
        printf("Цифры b2 b1 через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %d %c", &b2, &b1, &extra) == 2
            && b2 >= 1 && b2 <= 9 && b1 >= 0 && b1 <= 9)
            break;
        printf("Ошибка! Нужны две цифры, первая не 0\n");
    }
    x1i = a3 * 100 + a2 * 10 + a1;
    x2i = b2 * 10 + b1;
    res = x1i + x2i;
    if (res % 2 != 0)
        res = x1i - x2i;
    printf("Цифры результата: ");
    if (res >= 1000) printf("%d ", res / 1000);
    if (res >= 100) printf("%d ", res / 100 % 10);
    if (res >= 10) printf("%d ", res / 10 % 10);
    printf("%d\n", res % 10);
}

void task23(void)
{
    char line[100], extra;
    int n;
    printf("\nЗадача 23\n");
    while (1) {
        printf("Натуральное число: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%d %c", &n, &extra) == 1
            && n > 0)
            break;
        printf("Ошибка! Нужно целое число больше 0\n");
    }
    printf("а) Заканчивается нечётной цифрой: %s\n", n % 2 != 0 ? "да" : "нет");
    printf("б) Заканчивается чётной цифрой: %s\n", n % 2 == 0 ? "да" : "нет");
}

void task24(void)
{
    char line[100], extra;
    double v[3];
    printf("\nЗадача 24\n");
    while (1) {
        printf("Три вещественных числа через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%lf %lf %lf %c", &v[0], &v[1], &v[2], &extra) == 3
            && isfinite(v[0]) && isfinite(v[1]) && isfinite(v[2]))
            break;
        printf("Ошибка! Нужны три числа\n");
    }
    for (int i = 0; i < 3; i++) {
        double r = v[i] * v[i];
        if (v[i] < 0)
            r = r * r;
        printf("Результат для %g: %g\n", v[i], r);
    }
}

void task25(void)
{
    char line[100], extra;
    double x1, y1, x2, y2;
    printf("\nЗадача 25\n");
    while (1) {
        printf("Координаты x1 y1 x2 y2 через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%lf %lf %lf %lf %c", &x1, &y1, &x2, &y2, &extra) == 4
            && isfinite(x1) && isfinite(y1) && isfinite(x2) && isfinite(y2))
            break;
        printf("Ошибка! Нужны четыре числа\n");
    }
    double d1 = x1 * x1 + y1 * y1;
    double d2 = x2 * x2 + y2 * y2;
    if (d1 < d2)
        printf("Точка A ближе к началу координат\n");
    else if (d2 < d1)
        printf("Точка B ближе к началу координат\n");
    else
        printf("Точки равноудалены\n");
}

void task26(void)
{
    char line[100], extra;
    double u, w;
    printf("\nЗадача 26\n");
    while (1) {
        printf("Два угла через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%lf %lf %c", &u, &w, &extra) == 2
            && u > 0 && u < 180 && w > 0 && w < 180)
            break;
        printf("Ошибка! Каждый угол должен быть больше 0 и меньше 180\n");
    }
    if (u <= 0 || w <= 0 || u + w >= 180)
        printf("Такого треугольника не существует\n");
    else if (fabs(u - 90) < 1e-9 || fabs(w - 90) < 1e-9 || fabs(u + w - 90) < 1e-9)
        printf("Треугольник существует, он прямоугольный\n");
    else
        printf("Треугольник существует, он не прямоугольный\n");
}

void task27(void)
{
    char line[100], extra;
    double x, y;
    printf("\nЗадача 27\n");
    while (1) {
        printf("Два разных числа x y через пробел: ");
        if (!fgets(line, sizeof line, stdin)) return;
        if (sscanf(line, "%lf %lf %c", &x, &y, &extra) == 2
            && isfinite(x) && isfinite(y) && x != y)
            break;
        printf("Ошибка! Нужны два разных числа\n");
    }
    double half = (x + y) / 2;
    double twice = 2 * x * y;
    if (x < y) {
        x = half;
        y = twice;
    } else {
        x = twice;
        y = half;
    }
    printf("x = %g, y = %g\n", x, y);
}

int main(void)
{
    task18();
    task19();
    task20();
    task21();
    task22();
    task23();
    task24();
    task25();
    task26();
    task27();

    return 0;
}
