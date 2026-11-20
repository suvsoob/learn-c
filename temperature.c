#include <stdio.h>

#define	LOWER 	0	/* lower limit of temperature table */
#define	UPPER 	300	/* upper limit */
#define	STEP 	20	/* step size */

/* print Fahrenheit to Celsius table
	for fahr = 0, 20 ..., 300 */

int main()
{
	int fahr;
	float fahr_celsius_conv(int fahr);

	/* print table heading */
	printf("Table of Fahrenheit to Celsius temperature conversion\n\n");
	printf("Fahrenheit\tCelsius\n");
	printf("----------\t--------\n");

	fahr = LOWER;
	while (fahr <= UPPER) {
		printf("%3d\t\t%6.2f\n", fahr, fahr_celsius_conv(fahr));
		fahr = fahr + STEP;
	}
}

float fahr_celsius_conv(int fahr)
{
	return 5.0 / 9.0 * (fahr - 32);
}
