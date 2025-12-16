#include<stdio.h>
int main(){
	int i,j,a=0,b,c=0;
	printf("Input Number : ");
	scanf("%d",&b);
	printf("\n");
	for(i=0;i<b;i++){
		int k=0;
		for(j=1;j<=b;j++){
			if(i%j==0){
				k+=1;
			}
		}
		if(k==2){
		printf("%d  ",i);
			a+=1;
			c+=1;
		}
		if(c==15){
			printf("\n\n");
			c=0;
		}	
	}
	printf("\n\n");
	printf("-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-");
	printf("\n\n");
	printf("Prime Number have : %d",a);
}
