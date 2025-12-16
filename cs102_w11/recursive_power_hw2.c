#include<stdio.h>
//Saksorn Sawatdeeraksa 6409682884
int Pow(int b,int e);

main(){
	int x,y;
	printf("Enter base number: ");
	scanf("%d",&x);
	printf("Enter power number: ");
	scanf("%d",&y);
	printf("Answer is %d",Pow(x,y));
	
	return 0;
}

int Pow(int b,int e){
	if(e == 0){
		return 1;
	}
	else {
		return b*Pow(b,e-1);
	}
}
