#include <stdio.h>

#define LINEBREAK '\n'
#define MAXLINE 1000
#define NULL_0 '\0'

int getline(char line[], int maxline);
void swap(char orig[], int char_len);

int main()
{
	int len;
	int max;
	char line[MAXLINE];

	max = 0;
	while ((len = getline(line, MAXLINE)) > 0)
		;

	while (line[max++] != NULL_0)
		;

	swap(line, max);

	printf("Line reversed: %s\n", line);
	return 0;
}

int getline(char s[], int lim)
{
	int c, i;
	for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != LINEBREAK; ++i)
		s[i] = c;

	if (c == LINEBREAK) {
		s[i] = c;
		s[++i] = NULL_0;
	}

	return i;
}

void swap(char orig[], int char_len)
{
	int i = 0, j = char_len - 2;
	while (j - i > 0) {
		char temp = orig[i];
		orig[i] = orig[j];
		orig[j] = temp;
		++i, --j;
	}
}
