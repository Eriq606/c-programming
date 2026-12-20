#include <stdio.h>

main(){
	float fahr, celsius;
	float lower, upper, steps;

	lower = 0.0;
	upper = 300.0;
	steps = 20.0;

	celsius = lower;
	printf("Celsius to Fahrenheit conversion table\n");
	while(celsius <= upper){
		fahr = celsius * 9.0/5.0 + 32.0;
		printf("%3.0fCº\t%6.1fFº\n", celsius, fahr);
		celsius += steps;
	}
}
