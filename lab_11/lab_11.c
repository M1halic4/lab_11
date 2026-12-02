#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#define N 10

#include <stdio.h>
#include <locale.h>
#include <math.h>

int task1();
int task2();

int main()
{
	setlocale(LC_ALL, "RUS");

	task2();

	return 0;
}

int task1()
{
	float A[10], first[10];
	float temp;
	float sum = 0;

	for (int i = 0; i < 10; i++)
	{
		printf("a[%d] = ", i + 1);
		scanf("%f", &temp);
		A[i] = temp;
		first[i] = temp;
	}
	for (int i = 0; i < 10; i++)
	{
		if ((int)A[i] % 2 == 0) A[i] = 1;
	}
	printf("\n| индекс | исходное значение | новое значение |\n");
	printf("|--------|-------------------|----------------|\n");
	for (int i = 0; i < 10; i++) {
		printf("| %6d | %17.2f | %14.2f |\n", i, first[i], A[i]);

		sum += A[i];
	}
	printf("\nСреднее арифметическое элементов массива: %.2f\n");
	return 0;
}

double f(double i)
{
	return pow(i, 3) + 3 * pow(i, 2) - 3;
}

int task2()
{
	double x, sum_p = 0, sum_o = 0;
	double a[100];
	int i = 2, count_p = 0, count_o = 0;

	printf("Введите шаг функции: ");
	scanf("%lf", &x);
	for (int k = 1; k <= 100; k += 1)
	{
		a[k] = f(i);
		i += x;
		if (a[k] >= 0)
		{
			sum_p += a[k];
			count_p += 1;
		}
		else
		{
			sum_o += a[k];
			count_o += 1;
		}
	}
	printf("%c; %lf; %lf; %d; %d; %lf", 'A', sum_p, sum_o, count_p, count_o, (sum_o + sum_p) / 100);
	return 0;
}