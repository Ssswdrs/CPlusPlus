#include<stdio.h>
//Saksorn Sawatdeeraksa 6409682884
long fib(int n);

main(){
	int N;
	scanf("%d",&N);
	
	printf("%ld",fib(N));
}

long fib(int n){
	if(n<=1)
	{
		return n;
	}
	else {
		return fib(n-1)+fib(n-2);
	}
}
