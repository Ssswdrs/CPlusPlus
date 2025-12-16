/*Saksorn Sawatdeeraksa 6409682884*/
#include<stdio.h>

int inputNumber();
void printTriangle(int size, char ch[]);

int  main()
{
	char arr_char[] = {'a', 'e', 'i', 'o', 'u'};
	int number;
	number = inputNumber();
	printTriangle(number,arr_char);
	
	return 0;
}

int inputNumber(){
	int size;
	printf("Input size: ");
	scanf("%d",&size);
	return size;
}

void printTriangle(int size, char ch[]){
	printf("===\n");
	printf("Triangle Size is %d\n",size);
	printf("===\n");
	int i,j,k=0;
	for(i=0;i<size;i++){
		int checkover=0;
		for(j=0;j<=k;j++){
			if(j<5){
				printf("%c ",ch[j]);
				checkover++;
			}
			else if(checkover==5)printf("# ");
		}
		k++;
		printf("\n");
	}
	return;
}

