#include <stdio.h>

#define BLANK	' '		/* Space character */

int main()
{
	int c, prev;

	while ((c = getchar()) != EOF) {
		if (c == BLANK && prev == BLANK)
			continue;
		putchar(c);
		prev = c;
	}
}
