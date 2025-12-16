#include<stdio.h>
//Saksorn Sawatdeeraksa 6409682884
int sum(int n);
main(){
	int N;
	printf("Enter number: ");
	scanf("%d",&N);
	printf("The result is %d",sum(N));
	return 0;
}

int sum(int n){
	if(n == 0){
		return;
	}
	else {
		return n + sum(n-1);
	}
}
