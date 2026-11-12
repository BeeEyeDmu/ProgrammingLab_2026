// 로또에서 중복을 방지하는 방법
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	int lotto[6] = { 0 };
	int check[46] = { 0 };	// 1부터 45까지 나왔는지 체크하는 배열
	// check[i]는 i가 나왔으면 1, 안나왔으면 0

	srand((unsigned int)time(NULL));	// 랜덤시드 설정

	// 중복을 제거하도록 수정할 것
	//for (int i = 0; i < 6; i++) {
	//	int x = rand() % 45 + 1;
	//	if (check[x] == 1) {
	//		printf("%d 중복\n", x);
	//		i--;
	//	}
	//	else {
	//		check[x] = 1;
	//		lotto[i] = x;
	//	}
	//}

	int i = 0;
	while (i < 6) {
		int x = rand() % 45 + 1;
		if (check[x] == 1) {
			printf("%d 중복\n", x);
		}
		else {
			check[x] = 1;
			lotto[i] = x;
			i++;
		}
	}
	for (int i = 0; i < 6; i++)
		printf("%d ", lotto[i]);

	return 0;
}
