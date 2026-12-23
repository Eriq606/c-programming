#include <stdio.h>

#define MAXLINES	10
#define MAXLEN		1000
#define PRINTABLE	80

main(){
	char lines[MAXLINES][MAXLEN];
	int c, nc, line_idx, char_idx;
	for(
		c = nc = line_idx = char_idx = 0;
		(c = getchar()) != EOF && line_idx < MAXLINES;
	){
		if(char_idx == MAXLEN - 1){
			lines[line_idx][char_idx] = '\0';
			printf("%d\n", char_idx);
			if(char_idx >= PRINTABLE) line_idx++;
			else for(; char_idx >= 0; lines[line_idx][char_idx--] = '\0');
			char_idx = 0;
			continue;
		}
		lines[line_idx][char_idx++] = c;
		if(c == '\n'){
			lines[line_idx][char_idx] = '\0';
			printf("%d\n", char_idx);
			if(char_idx >= PRINTABLE) line_idx++;
			else for(; char_idx >= 0; lines[line_idx][char_idx--] = '\0');
			char_idx = 0;
		}
	}
	int i;
	for(i = 0; i < line_idx; printf("%s", lines[i++]));
}
