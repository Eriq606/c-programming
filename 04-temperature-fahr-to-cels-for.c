#include <stdio.h>

main(){
	int lower, upper, steps;

	lower = 0;
	upper = 300;
	steps = 20;

	int fahr;

	for(fahr = upper; fahr >= lower; fahr -= steps){
		printf("%3dFº\t%6.1f\n", fahr, (5.0/9.0) * (fahr - 32));
	}	
}
