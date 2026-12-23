#include <stdio.h>

#define MAXLINES	10
#define MAXLEN		81
#define PRINTABLE	80
#define TRUE		1
#define FALSE		0

void reset_line(char[], int len);
int blank_line(char[], int len);

main(){
	char lines[MAXLINES][MAXLEN];
	int c, nc, line_idx, char_idx;
	int previous = -1;
	char overflown = FALSE;
	for(
		c = nc = line_idx = char_idx = 0;
		(c = getchar()) != EOF && line_idx < MAXLINES;
		previous = c
	){
		if(
			(previous == ' ' || previous == '\t')
			&& (c == ' ' || c == '\t')
		) continue;
		if(char_idx == MAXLEN - 1){
			lines[line_idx][char_idx] = '\0';
			printf("%d\n", char_idx);
			if(
				blank_line(lines[line_idx], char_idx)
				|| char_idx < PRINTABLE
			)
				reset_line(lines[line_idx], char_idx);
			else line_idx++;
			char_idx = 0;
		}
		lines[line_idx][char_idx++] = c;
		if(c == '\n'){
			lines[line_idx][char_idx] = '\0';
			printf("%d\n", char_idx);
			if(
				blank_line(lines[line_idx], char_idx)
				|| char_idx < PRINTABLE
			)
				reset_line(lines[line_idx], char_idx);
			else line_idx++;
			char_idx = 0;
		}
	}
	int i;
	for(i = 0; i < line_idx; printf("%s", lines[i++]));
}

void reset_line(char line[], int len){
	for(; len >= 0; line[len--] = '\0');
}
int blank_line(char line[], int len){
	int blank = TRUE;
	for(; len >= 0; len--)
		if(
			line[len] != ' '
			&& line[len] != '\t'
			&& line[len] != '\n'
			&& line[len] != '\0'
		){
			blank = FALSE;
			break;
		}
	return blank;
}
