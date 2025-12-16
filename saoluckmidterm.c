#include<stdio.h>
int main(){
	int x,y,z=1;
	printf("Enter 2 integers: ");
	while(scanf("%d %d",&x,&y)){
		if(x>y)printf("The first integer must be less than the second, please re-enter.\n");
		else break;
		printf("Enter 2 integers: ");
		}
		while(x!=y+1){
			if(x%3!=0 && x%7!=0)printf("%d\n",x);
			x++;
		    }
	}

