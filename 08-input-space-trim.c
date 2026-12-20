#include <stdio.h>

main(){
	int c, previous;
	for(previous = -1; (c = getchar()) != EOF; previous = c){
		if(previous == ' ' && c == ' ') continue;
		putchar(c);
	}
}
