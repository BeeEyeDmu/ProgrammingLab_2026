#include <stdio.h>

// 두 배열이 같으면 1, 다르면 0을 리턴하는 함수
int array_equal(int a[], int b[], int n)
{
	for (int i = 0; i < n; i++)
		if (a[i] != b[i])
			return 0;
	return 1;
}

int main()
{
	int a[10] = { 3,5,6,4,3,5,6,7,8,6 };
	int b[10] = { 3,5,6,14,3,5,6,7,8,6 };

	int result = array_equal(a, b, 10);

	if (result == 1)
		printf("두 배열은 같습니다\n");
	else
		printf("두 배열은 다릅니다\n");
}