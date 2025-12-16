#include<stdio.h>
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int num=5,i,j;
	for(i=0;i<num;i++){
		for(j=0;j<num;j++)
		if(j<num-i)
		   printf("%d ",j);
		else 
		   printf("- ");
		printf("\n");
	}
	return 0;
}
