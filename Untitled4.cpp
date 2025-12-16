#include<stdio.h> //1for
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int x,y,j=1;
	printf("Enter 2 integer: ");
	scanf("%d %d",&x,&y);
	int i=x;
	do{
		printf("%d * %d = %d\n",i,j,i*j);
		if(j==12)
		{
		j=0;
		if(i!=y)printf("---------------\n");
	    }
		else i--;
		i++;
		j++;
	}while(i<=y);
	return 0;
}
