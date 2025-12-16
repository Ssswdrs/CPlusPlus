#include<stdio.h>
/*6409682884
Saksorn Sawatdeeraksa*/
int main(){
	int i,j=2,k=1;
	printf("Enter an integer number: ");
	scanf("%d",&i);
	printf("Summation of 1");
	while(j<=i){
		printf(", %d",j);
		k+=j;
		j++;
	}
	printf(" is %d",k);
	
	return 0;
}
