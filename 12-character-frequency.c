#include <stdio.h>

#define BAR_CHAR	'#'
#define IN		1
#define OUT		0

main(){
	int c, nc, idx;
	int input[256];
	for(c = nc = idx = 0; idx < 256 && (c = getchar()) != EOF; input[idx++] = c);
	for(; c != '\n' && c != EOF; c = getchar()) putchar(c);
	int i, j;
	int finished[idx];
	int finished_idx = 0;
	int state;
	for(i = 0; i < idx; i++){
		state = OUT;
		for(j = 0; j < finished_idx; j++){
			if(input[i] == finished[j]){
				state = IN;
				break;
			}
		}
		if(state == IN) continue;
		putchar(input[i]);
		putchar(' ');
		putchar(BAR_CHAR);
		for(j = i+1; j < idx; j++){
			if(input[i] == input[j]) putchar(BAR_CHAR);
		}
		putchar('\n');
		finished[finished_idx++] = input[i];
	}
}
