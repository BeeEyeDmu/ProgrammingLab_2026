// 1205_charCount.cpp : 이 파일에는 'main' 함수가 포함됩니다. 거기서 프로그램 실행이 시작되고 종료됩니다.
//

#include <stdio.h>

int main()
{
    int cnt[26] = { 0 };    // 알파벳 갯수 저장용
    char c;

    while ((c = getchar()) != EOF) {
        if (c >= 'a' && c <= 'z')
            cnt[c - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        printf("%c : %d\n", 'a' + i, cnt[i]);
    }
}
