// 1202_spaceOut.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>
#include <ctype.h>

char* skipSpace(char s[])
{
    char t[100];
    int index = 0;

    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] != ' ')
            t[index++] = s[i];

    t[index] = '\0';

    /*for (int i = 0; s[i] != '\0'; i++)
        if (isspace(s[i]) == 0)
            t[index++] = s[i];
    t[index] = '\0';*/

    return t;
}

int main()
{
    char s[100];

    printf("문자열 입력 : ");
    //gets_s(s, 100);  
    fgets(s, sizeof(s), stdin);

    printf("%s\n", skipSpace(s));
}
