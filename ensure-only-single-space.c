#include <stdio.h>

int main()
{
    int inp, outp[20] = {65}, i = 0;
	while ((inp = getchar()) != EOF) {
		if (i > 0 && inp == ' ' && outp[i - 1] == inp)
			continue;
		else
			outp[i] = inp;

		printf("%c", outp[i]);
		++i;
	}

    return 0;
}
