#include <stdio.h>
#include <math.h>
#define  SIZE	10

int main()
{
	float a[SIZE];

	for (int i = 0; i < SIZE; i++) {
		printf("입력 : ");
		scanf_s("%f", &a[i]);
	}

	// 평균 : m
	float sum = 0;
	for (int i = 0; i < SIZE; i++)
		sum += a[i];

	float m = sum / SIZE;

	// 표준편차 : sigma
	float sigma = 0;
	for (int i = 0;i < SIZE; i++)
		sigma += ((a[i] - m) * (a[i] - m))/SIZE;
	sigma = sqrt(sigma);

	printf("평균 : %f\n", m);
	printf("표쥰편차 : %f\n", sigma);

	return 0;
}