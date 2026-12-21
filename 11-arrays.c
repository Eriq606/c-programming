#include <stdio.h>

main(){
	int c, nc;
	for(c = nc = 0; (c = getchar()) != EOF;){
		if(c == '\n' || c == ' ' || c == '\t'){
			if(nc == 0) continue;
			putchar('\t');
			while(nc-- >0) putchar('#');
			++nc;
			putchar('\n');
			continue;
		}
		++nc;
		putchar(c);
	}
}
