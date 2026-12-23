#include <stdio.h>

#define MAXLINE	1000

/*
 * A program to take input lines, and save the longest lines and their length.
 * */

/* Take a line and return its length */
int getline(char[]);
void copy(char to[], char from[]);

main(){
	int len, max;
	char line[MAXLINE];
	char longest[MAXLINE];
	for(max = 0; (len = getline(line)) > 0;)
		if(len >= max){
			copy(longest, line);
			max = len;
		}
	int i;
	printf("%s: %d\n", longest, max);	
}

int getline(char s[]){
	int i;
	int c = getchar();
	for(i = 0; i < MAXLINE-1 && c != EOF && c != '\n'; c = getchar()) s[i++] = c;
	for(; c != EOF && c != '\n'; c = getchar());
	if(c == '\n' && i < MAXLINE-1) s[i++] = c;
	s[i] = '\0';
	return i;
}
void copy(char to[], char from[]){
	int i;
	for(i = 0; from[i] != '\0'; to[i++] = from[i]);
	to[i] = '\0';
}
