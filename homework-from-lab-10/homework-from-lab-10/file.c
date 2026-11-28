#define _USE_MATH_DEFINES
#define M_PI            3.14159265358979323846
#define _CRT_SECURE_NO_DEPRECATE

#include <stdio.h>
#include <locale.h>
#include <math.h>

float area_triangle(float opposite, float adjacent);
float draw_triangle(char a, float opposite, float adjacent);
float print_params(float opposite, float adjacent, double tan);

int main() {

    // Кодировка
    setlocale(LC_ALL, ".UTF-8");

    double a; int b; char c;
    char i;
    puts("Введите символ, из которого будет строиться фигура: ");
    scanf(" %c", &c);

    puts("Введите угол а в градусах: ");
    scanf(" %lf", &a);

    puts("Введите сторону b: ");
    scanf(" %d", &b);

    puts("1 - рассчитать площадь\n"
        "2 - вывести определение фигуры\n"
        "3 - нарисовать фигуру\n"
        "4 - вывести параметры фигуры\n");
    scanf(" %c", &i);

    double oppositeLen = round(tan(a * M_PI / 180) * b);
    double adjacentLen = b;

    switch (i) {
    case '1':
        printf("Площадь фигуры: %lf\n", area_triangle(oppositeLen, adjacentLen));
        break;

    case '2':
        puts("Прямоугольный треугольник — это треугольник,"
            "у которого один из углов является прямым, то есть равен 90 градусов");
        break;

    case '3':
        draw_triangle(c, oppositeLen, adjacentLen);
        break;
    case '4':
        print_params(oppositeLen, adjacentLen, tan(a * M_PI / 180));
        break;
    default:
        puts("Вы ничего не выбрали");
    }

    return 0;
}

float area_triangle(float opposite, float adjacent) {
    return opposite * adjacent / 2;
}
float draw_triangle(char a, float opposite, float adjacent) {
    for (int row = 1; row <= opposite; row++)
    {
        double spacesInRow = adjacent - (adjacent / opposite) * row;
        for (int i = 1; i <= spacesInRow; i++) {
            printf("  ");
        }

        for (int col = 1; col <= ceil(adjacent - spacesInRow); col++) {
            printf("%2c", a);
        }

        printf("\n");
    }
}
float print_params(float opposite, float adjacent, double tan) {
    printf("Тангенс а: %lf, прилежащий катет: %f, противолежащий катет: %f", tan, adjacent, opposite);
}
