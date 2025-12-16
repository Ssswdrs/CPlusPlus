#include<stdio.h>
//Saksorn Sawatdeeraksa 6409682884
long pado(int n);

main(){
	int N;
	scanf("%d",&N);
	printf("%ld",pado(N));
}

long pado(int n){
	if(n<=2 && n>=0)
	{
		return 1;
	}
	else {
		return pado(n-2)+pado(n-3);
	}
}
