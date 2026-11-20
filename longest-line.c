#include <stdio.h>

#define LINEBREAK '\n'
#define MAXLINE 1000
#define NULL_0 '\0'

int getline(char line[], int maxline);
void copy(char to[], char from[]);

int main()
{
	int len;
	int max;
	char line[MAXLINE];
	char longest[MAXLINE];

	max = 0;
	while ((len = getline(line, MAXLINE)) > 0)
		if (len > max) {
			max = len;
			copy(longest, line);
		}

	if (max > 0)
		printf("\nLongest line: %s\n", longest);

	return 0;
}

int getline(char s[], int lim)
{
	int c, i;
	for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != LINEBREAK; ++i)
		s[i] = c;

	if (c == LINEBREAK) {
		s[i] = c;
		++i;
	}

	s[i] = NULL_0;
	return i;
}

void copy(char to[], char from[])
{
	int i;

	i = 0;
	while ((to[i] = from[i]) != NULL_0)
		++i;
}
