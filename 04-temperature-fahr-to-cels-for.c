#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEPS 20

/* Fahrenheit to Celsius conversion table */

main(){
	int fahr;
	for(fahr = UPPER; fahr >= LOWER; fahr -= STEPS){
		printf("%3dFº\t%6.1f\n", fahr, (5.0/9.0) * (fahr - 32));
	}	
}
