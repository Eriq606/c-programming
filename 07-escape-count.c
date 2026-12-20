#include <stdio.h>

main(){
	int c, previous, nc;
	for(nc = 0; (c = getchar()) != EOF;)
		if(c == '\n' || c == ' ' || c == '\t') nc++;
	printf("%d\n", nc);
}
