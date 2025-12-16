#include<stdio.h> //do while
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int x,y;
	printf("Enter 2 integer: ");
	scanf("%d %d",&x,&y);
	int i=x;
	do{
		int j=1;
		do{
			printf("%d * %d = %d\n",i,j,i*j);
			j++;
		}while(j<=12);
		if(i!=y)printf("---------------\n");
		i++;
	}while(i<=y);
	return 0;
}
