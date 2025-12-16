#include<stdio.h>
#include<string.h>
#include<ctype.h>
//Saksorn Sawatdeeraksa 6409682884

int main(){
	int i,length;
	char input[101];
	printf("Enter text: ");
	scanf(" %s",input);
	length = strlen(input);
	printf("Alphabet: ");
	for(i=0;i<length;i++){
		if(isalpha(input[i]))printf("%c",input[i]);
	}
	printf("\nDecimal digit: ");
	for(i=0;i<length;i++){
		if(isdigit(input[i]))printf("%c",input[i]);
	}
	
	return 0;
}

