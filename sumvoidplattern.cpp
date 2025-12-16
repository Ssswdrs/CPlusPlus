#include<stdio.h>
//powernumber
void pow (int x )
{
	x=x*x;
    printf("Result : %d\n",x);
}
int main ()
{
	int x=0,y,z,i=0,ans=0,j,k;
	do{
		printf("Input your power number : ");
		scanf("%d",&x);
		pow (x);
		i=x;
	}while(i!=0);
    
}
