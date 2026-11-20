#include <stdio.h>

int main()
{
	int nc = 0;
	while (getchar() != EOF)
		++nc;
	printf("\nCounted %d character(s)\n", nc);
}
