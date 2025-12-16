#include<stdio.h>

int main(){
	int p[]={1,2,3};
	int tmp = p[0];
	int i;
	for(i=1;i<3;i++)
		p[i-2]=p[i];
		p[1]=tmp;
		
	for(i=0;i<3;i++){
		printf("%d",p[i]);
	}
}
