#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define STUDENTS	5
#define EXAMS		3

int main()
{
	int score[STUDENTS][EXAMS];

	srand((unsigned int)time(NULL));	// 랜덤시드 설정

	for (int i = 0; i < STUDENTS; i++)
		for (int j = 0; j < EXAMS; j++)
			score[i][j] = rand() % 101;	// 0~100점

	// 출력
	for (int i = 0; i < STUDENTS; i++) {
		for (int j = 0; j < EXAMS; j++)
			printf("%4d", score[i][j]);
		printf("\n");
	}

	// 각 시험의 최대, 최소 점수를 출력하시오.
	

	return 0;
}