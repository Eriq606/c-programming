#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEPS 20

double fahr_to_cels(double);

/* Fahrenheit to Celsius conversion table */
main(){
	int fahr;
	for(fahr = UPPER; fahr >= LOWER; fahr -= STEPS){
		printf("%3dFº\t%6.1f\n", fahr, fahr_to_cels(fahr));
	}	
}

double fahr_to_cels(double fahr){
	return (5.0/9.0) * (fahr - 32);
}
