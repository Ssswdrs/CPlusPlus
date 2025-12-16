#include<stdio.h>
#include<string.h>

//Saksorn Sawatdeeraksa 6409682884

void reverseString(char *str);

int main(){
	char input[101];
	printf("Input: ");
	scanf(" %s", input);
	printf("Output: ");
	reverseString(input);
	return 0;	
}

void reverseString(char *str){
	int i,j=strlen(str),tmp;
	for(i=j-1;i>=0;i--){
		printf("%c",str[i]);
	}
}

