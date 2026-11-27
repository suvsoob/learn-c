#include <stdio.h>

int main()
{
    int inp, outp[100] = {0}, i = 0;
	while ((inp = getchar()) != '\n') {
		if (i > 0 && inp == ' ' && outp[i - 1] == inp)
			continue;
		else
			outp[i] = inp;

		++i;
	}

	int len = i;
	i = 0;
	while (i <= len) {
		if (outp[i] == ' ')
			outp[i] = '\n';

		printf("%c", outp[i]);
		++i;
	}

    return 0;
}
