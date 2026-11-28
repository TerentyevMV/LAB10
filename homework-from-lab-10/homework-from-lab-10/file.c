#define _USE_MATH_DEFINES
#define M_PI            3.14159265358979323846
#define _CRT_SECURE_NO_DEPRECATE

#include <stdio.h>
#include <locale.h>
#include <math.h>


double task();


int main() {

    // Кодировка
    setlocale(LC_ALL, ".UTF-8");

    task();
    return 0;
}

double task() {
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
        "3 - нарисовать фигуру\n");
    scanf(" %c", &i);

    double oppositeLen = round(tan(a * M_PI / 180) * b);
    double adjacentLen = b;

    switch (i) {
    case '1':
        printf("Площадь фигуры: %lf\n", oppositeLen * adjacentLen / 2);
        break;

    case '2':
        puts("Прямоугольный треугольник — это треугольник,"
            "у которого один из углов является прямым, то есть равен 90 градусов");
        break;

    case '3':
        for (int row = 1; row <= oppositeLen; row++)
        {
            double spacesInRow = adjacentLen - (adjacentLen / oppositeLen) * row;
            for (int i = 1; i <= spacesInRow; i++) {
                printf("  ");
            }

            for (int col = 1; col <= ceil(adjacentLen - spacesInRow); col++) {
                printf("%2c", c);
            }

            printf("\n");
        }
        break;
    
    default:
        puts("Вы ничего не выбрали");
    }

    return 0.;
}