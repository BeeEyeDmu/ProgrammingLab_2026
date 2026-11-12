#include <stdio.h>

void array_copy(int a[], int b[], int n);
void print_array(int a[], int n);

int main()
{
	int a[10] = { 3,5,6,4,3,5,6,7,8,6 };
	int b[10];

	array_copy(a, b, 10);

	print_array(a, 10);
	print_array(b, 10);

	return 0;
}

// a[]을 b[]로 복사
// b = a; // 이렇게 쓸 수 없다
void array_copy(int a[], int b[], int n)
{
	for (int i = 0; i < n; i++)
		b[i] = a[i];
}

void print_array(int a[], int n)
{
	for (int i = 0; i < n; i++)
		printf("%d ", a[i]);
	printf("\n");
}