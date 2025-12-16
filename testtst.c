#include<stdio.h>
#include<stdlib.h>

int main(){
	int i,j;
	
	for(i=0;i<15;i++){
		j =rand()%15;
		printf("%d\n",j);
	}
}
