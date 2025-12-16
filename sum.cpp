#include<stdio.h>
//sum
int main(){
	int i,j,k=0;
	printf("Input Number And Input 0 to Continue\nNumber : ");
	while(scanf("%d", &j)!=EOF){
		k+=j;//k = k + j
		i=j;
	}
	printf("%d",k);
}
