// 1201_reverse.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];

    printf("문자열 입력 : ");
    scanf("%s", s);

    int len = strlen(s);

    // 이제 i보다 작은 쪽으로 s[0]까지 출력
    for (int i = len - 1; i >= 0; i--)
        printf("%c", s[i]);
    printf("\n");

    return 0;
}
