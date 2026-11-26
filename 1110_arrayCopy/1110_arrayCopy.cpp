#include <stdio.h>

//void array_copy(int A[], int B[], int size)
void array_copy(int *A, int *B, int size)
{
	// 배열표기
	//for (int i = 0; i < size; i++)
	//	B[i] = A[i];

	// 포인터사용
	for (int i = 0; i < size; i++)
		*(B + i) = *(A + i);
}

int main()
{
	int A[] = { 1,2,3,0,0,0,0,0,0,0 };
	int B[10];

	array_copy(A, B, 10);

	for (int i = 0; i < 10; i++)
		printf("%d ", B[i]);
	printf("\n");

	for (int i = 0; i < 10; i++)
		printf("%d ", *(B+i));
	printf("\n");
}