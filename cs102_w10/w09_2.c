#include<stdio.h> //1for
//Saksorn Sawatdeeraksa 6409682884
int main(){
	int x,y,i;
	printf("Enter 2 integer: ");
	scanf("%d %d",&x,&y);
	for(i=x,j=1;i<=y;i++,j++){
		for(j=1;j<=12;j++){
			printf("%d * %d = %d\n", i, j,i*j);
		}
		if(i!=y)printf("---------------\n");
	}
	return 0;
}
