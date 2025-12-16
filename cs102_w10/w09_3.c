#include<stdio.h> //1for
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int x,y,i=0,j=0;
	printf("Enter first integer: ");
	scanf("%d",&x);
	printf("Enter second integer: ");
	scanf("%d",&y);
	for(i=x+1;i<y;i++){
		if(i%3==0 && i%5==0){
			printf("%d\n",i);
			j+=i;
		}
	}
	printf("Total : %d",j);
	return 0;
}
