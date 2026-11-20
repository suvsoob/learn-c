#include <stdio.h>

int main()
{
	short c = 23;
	for (int i = sizeof(c) * 8; i > 0; i >>= 1)
		printf("%d", ((c & i) ? 1 : 0));
	printf("\n");

	return 0;
}
