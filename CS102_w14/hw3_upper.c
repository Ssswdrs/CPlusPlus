#include<stdio.h>
#include<string.h>
#include<ctype.h>
//Saksorn Sawatdeeraksa 6409682884

int main(){
	int i,length;
	char input[101];
	printf("Input: ");
	scanf(" %s",input);
	length = strlen(input);
	printf("Output: ");
	for(i=0;i<length;i++){
		printf("%c",toupper(input[i]));
	}
	
	return 0;
}

