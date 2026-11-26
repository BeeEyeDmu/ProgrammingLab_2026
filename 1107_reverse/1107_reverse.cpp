#include <stdio.h>

int main()
{
	int A[] = { 0,1,2,3,4,5,6,7,8,9 };
	
	int* p = &A[9];

	// 인덱스 사용
	for (int i = 9; i >= 0; i--)
		printf("%d ", A[i]);
	printf("\n");

	// 포인터 사용
	for (int i = 0; i < 10; i++)	// 10번 반복
		printf("%d ", *(p - i));
	printf("\n");

	// 포인터 이용 #2
	for(p = &A[9]; p != A; p--)
		printf("%d ", *p);
	printf("%d\n", *p);

	return 0;
}