#include <stdio.h>

main(){
	float fahr, celsius;
	int lower, upper, steps;

	lower = 0;
	upper = 300;
	steps = 20;

	fahr = lower;

	printf("Fahrenheit to Celsius conversion table\n");
	while(fahr <= upper){
		celsius = (5.0/9.0) * (fahr - 32);
		printf("%3.0fFº\t%6.1fCº\n", fahr, celsius);
		fahr += steps;
	}
}
