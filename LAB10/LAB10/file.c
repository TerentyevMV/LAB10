#include <stdio.h>
#include <math.h>
#include <locale.h>

#define E 2.718281828459045
#define PI 3.1415926535

double f1(double x);
double f2(double x);

double sin_n(double x, int N);
double arccos_n(double x, int N);

unsigned long long factorial(int n);
unsigned long long numerFact(int n);
unsigned long long denomFact(int n);

double main() {
	setlocale(LC_ALL, ".UTF-8");

	// ==================== ЗАДАНИЕ 1 =======================

	double x;
	char interfaceValue;

	puts("Введите х");

	scanf(" %lf", &x);
	printf("f1(x) = %lf, f2(x) = %lf\n", f1(x), f2(x));

	puts("Что посчитать?\n"
		"Произведение - 1\n"
		"Разность - 2\n"
		"Удвоенная сумма - 3\n"
		"Произведение, разность квадратов и удвоенная сумма одновременно - 4\n");

	scanf(" %c", &interfaceValue);

	switch (interfaceValue) {

		case 1: printf("f1(x) * f2(x) = %lf", f1(x) * f2(x));
			break;

		case 2: printf("f1(x) - f2(x) = %lf", f1(x) - f2(x));
			break;

		case 3: printf("( f1(x) + f2(x) ) * 2 = %lf", (f1(x) + f2(x)) * 2);
			break;

		case 4: printf("f1(x)-f2(x) = %lf", f1(x) - f2(x));
			break;

		default:
			printf("f1(x) * f2(x) = %lf;\n"
				"f1(x)^2 - f2(x)^2 = %lf;\n"
				"(f1(x) + f2(x))*2 = %lf\n",
				f1(x) * f2(x), pow(f1(x), 2) - pow(f2(x), 2), (f1(x) + f2(x)) * 2);
	};

	// ==================== ЗАДАНИЕ 2.1 =======================

	double arg;

	puts("Введите угол в градусах");
	scanf("%lf", &arg);

	printf("sin(%lf) = %lf\n\n", arg, sin(arg * PI / 180));

	// ==================== ЗАДАНИЕ 2.2 =======================
	int k;

	puts("Введите число суммируемых k-х членов ряда: ");
	scanf(" %d", &k);

	sin_n(arg, k);

	// ==================== ЗАДАНИЕ 3 =======================
	printf("cos(%lf) = %lf\n\n", arg, cos(arg * PI / 180));
	printf("Арккосинус при угле и кол-ва суммируемых k-х членов ряда: %6.4lf\n", 
		arccos_n(cos(arg * PI/ 180), k));
	return 0.;
}

// ==================== К ЗАДАНИЮ 1 =======================

double f1(double x) {
	double y;

	if (x <= 3) y = pow(x, 2) - 3 * x + 9;
	else y = 1 / (pow(x, 3) + 3);

	return y;
}

double f2(double x) {
	double y = x * pow(E, sin(pow(x, 2)));
	return y;
}

// ==================== К ЗАДАНИЮ 2 =======================

double sin_n(double x, int N) {

	puts("  N |  sin_N |  отклонение");
	double res = 0;

	for (int k = 1; k <= N; k++) {

		res += pow(-1, k - 1) * (pow(x * PI / 180, 2 * k - 1)) / factorial(2 * k - 1);

		printf(" %2d | %6.4lf | %+-7.4e\n", k, res, sin(x * PI / 180) - res);
	}
	return res;
}

unsigned long long factorial(int n) {
	unsigned long long res = 1;
	for (; n > 1; n--) {
		res *= n;
	}
	return res;
}

// ==================== К ЗАДАНИЮ 3 =======================

double arccos_n(double cos, int N) {
	double acc;
	for (acc = PI/2 - cos; N >= 1; N--) acc -= numerFact(N) * pow(cos, 2 * N + 1) / (denomFact(N) * (2*N + 1));
	return acc * 180 / PI;
}

unsigned long long numerFact(int n) {
	n = 2 * n - 1;
	unsigned long long res = 1;
	for (; n > 1; n--) {
		if (n % 2 == 0) continue;
		res *= n;
	}
	return res;
}

unsigned long long denomFact(int n) {
	n = 2 * n + 1;
	unsigned long long res = 1;
	for (; n > 1; n--) {
		if (n % 2 != 0) continue;
		res *= n;
	}
	return res;
}
