#include <stdio.h>

int my_strlen(char *s)
{
	int i;

	for (i = 0; s[i] != '\0'; i++)
		;
	return i;
}

int main()
{
	char s[] = "HELLO";

	printf("문자열의 길이 = %d\n", my_strlen(s));
}