#include <stdio.h>

#define BLANK	' '
#define TAB	'\t'
#define NEWLINE	'\n'
#define IN	1
#define OUT	0

main(){
	/*
	 * A program to count characters, words, and lines.
	 * */
	int c, nc, nw, nl, state;
	state = OUT;
	for(nc = nw = nl = 0;(c = getchar()) != EOF;++nc){
		putchar(c);
		if(c == NEWLINE) ++nl;
		if(c == BLANK || c == NEWLINE || c == TAB){
			if(state == IN) putchar('\n');
			state = OUT;
		}
		else if(state == OUT){
		       	state = IN;
			++nw;
		}
	}
	printf("Words: %d\nLines: %d\nCharacters: %d\n", nw, nl, nc);
}
