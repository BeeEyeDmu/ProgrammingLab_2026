#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	int a[10];

	srand((unsigned int)time(NULL));	// 랜덤시드 설정

	for (int i = 0; i < 10; i++)
		a[i] = rand();

	// 출력하기
	for (int i = 0; i < 10; i++)
		printf("%d ", a[i]);
	printf("\n");

	// 최소값, 최대값 구하기(탐색, search) - 외우세요!!!
	int min = a[0];
	int max = a[0];
	for (int i = 1; i < 10; i++) {
		if (a[i] < min)
			min = a[i];
		else if (a[i] > max)
			max = a[i];
	}
	printf("최대값 = %d\n", max);
	printf("최소값 = %d\n", min);

	return 0;
}