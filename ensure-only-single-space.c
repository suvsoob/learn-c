#include <stdio.h>

int main()
{
    int inp, outp[100] = {0}, i = 0;
	while ((inp = getchar()) != '\n') {
		if (i > 0 && inp == ' ' && outp[i - 1] == inp)
			continue;
		else
			outp[i] = inp;

		printf("%c", outp[i]);
		++i;
	}

    return 0;
}
