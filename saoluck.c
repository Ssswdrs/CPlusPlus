#include<stdio.h>
/*6409682884
Saksorn Sawatdeeraksa*/
int main(){
	int i,j,k=1;
	printf("-*\>2-20\<*-\n");
	for(j=2;j<=20;j++){
		printf("%d x %d ==== %d\n",j,k,j*k);
		if(k==12){
			k=0;
			printf("-*-*-*-*-*-*-*-*-\n");
		}
		else j--;
		k++;
	}
	return 0;
}

