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
	nc = nw = nl = 0;
	state = OUT;
	while((c = getchar()) != EOF){
		++nc;
		if(c == NEWLINE) ++nl;
		if(c == BLANK || c == NEWLINE || c == TAB) state = OUT;
		else if(state == OUT){
		       	state = IN;
			++nw;
		}
	}
	printf("Words: %d\nLines: %d\nCharacters: %d\n", nw, nl, nc);
}
