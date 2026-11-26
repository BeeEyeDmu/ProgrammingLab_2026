#include <stdio.h>

int main()
{
	int a[3][5] = { 
		{12, 56, 32, 16, 98}, 
		{99, 56, 34, 41, 3}, 
		{65, 3, 87, 78, 21} };

	// 각 행의 합
	int sumRows[3] = { 0 };
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 5; j++)
			sumRows[i] += a[i][j];

	// 각 열의 합
	int sumCols[5] = { 0 };
	for (int i = 0; i < 5; i++)
		for (int j = 0; j < 3; j++)
			sumCols[i] += a[j][i];

	// 출력
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) 
			printf("%4d", a[i][j]);
		printf("%5d\n", sumRows[i]);
	}
	for(int i=0; i<5; i++)
		printf("%4d", sumCols[i]);
	printf("\n");

	// 출력을 쉽게
	printf("\n쉬운 출력\n");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++)
			printf("%4d", a[i][j]);
		printf("\n");
	}
	printf("행의 합 : ");
	for (int i = 0; i < 3; i++)
		printf("%4d", sumRows[i]);
	printf("\n");

	printf("열의 합 : ");
	for (int i = 0; i < 5; i++)
		printf("%4d", sumCols[i]);
	printf("\n");

	return 0;
}