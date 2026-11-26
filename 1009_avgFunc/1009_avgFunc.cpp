#include <stdio.h>
#include <math.h>
#define  SIZE	10

float average(float a[])
{
	float sum = 0;
	for (int i = 0; i < SIZE; i++)
		sum += a[i];

	return sum / SIZE;
}

// 표준편차 구하는 함수
float stdev(float a[], float m)
{
	float sigma = 0;

	for (int i = 0;i < SIZE; i++)
		sigma += (a[i] - m) * (a[i] - m);
	sigma /= SIZE;

	return sqrt(sigma);
}

int main()
{
	float a[SIZE];

	for (int i = 0; i < SIZE; i++) {
		printf("입력 : ");
		scanf_s("%f", &a[i]);
	}

	// 평균 : m
	float m = average(a);

	// 표준편차 : sigma
	float sigma = stdev(a, m);

	printf("평균 : %f\n", m);
	printf("표쥰편차 : %f\n", sigma);

	return 0;
}

