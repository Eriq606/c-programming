#include <stdio.h>

#define BAR_CHAR '#'

main(){
	int c, nc, idx;
	int input[256];
	for(c = nc = idx = 0; idx < 256 && (c = getchar()) != EOF; input[idx++] = c);
	for(; c != '\n' && c != EOF; putchar(c)) c = getchar();
	/* int i, j;
	for(i = 0; i < idx; i++){
		putchar(input[i]);
		putchar(' ');
		putchar(BAR_CHAR);
		for(j = i; j < idx; j++) if(input[j] == input[i]) putchar(BAR_CHAR);
		putchar('\n');
	}*/
}
