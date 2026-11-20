#include <stdio.h>

int main()
{
	int c, blanks, tabs, newlines;

	blanks = tabs = newlines = 0;

	while ((c = getchar()) != EOF)
		if (c == ' ')
			++blanks;
		else if (c == '\t')
			++tabs;
		else if (c == '\n')
			++newlines;

	printf("\nCounted %d blank(s), %d tab(s) and %d newline(s)\n", blanks, tabs, newlines);
}
