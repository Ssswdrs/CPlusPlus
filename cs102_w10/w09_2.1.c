#include<stdio.h> //while
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int x,y;
	printf("Enter 2 integer: ");
	scanf("%d %d",&x,&y);
	int i=x;
	while(i<=y){
		int j=1;
		while(j<=12){
		printf("%d * %d = %d\n",i,j,i*j);
		j++;
	    }
	    if(i!=y)printf("---------------\n");
		i++;
		j=0;
	}
	return 0;
}
