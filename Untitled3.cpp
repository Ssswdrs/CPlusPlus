#include<stdio.h>
int main(){
	int num=5,i,j;
	for(i=0;i<num;i++){
		for(j=num;j>i;j--){
		printf("%d ",i);
	}
	printf("\n");
    }   
	return 0;
}
