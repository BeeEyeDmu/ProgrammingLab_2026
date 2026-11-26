#include <stdio.h>

double get_max(double a[], int size)
{
	double max = a[0];

	for (int i = 1; i < size; i++)
		if (a[i] > max)
			max = a[i];

	return max;
}

int main()
{
	double a[] = {1.23, 3.14, 9.16, 100.9};

	printf("최대값 : %f\n", get_max(a, 4));
}