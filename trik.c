#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	int i=0,j=0,swap,x=1,y=0,z=0;
	char trick[52];
	scanf("%s", trick);
	j += strlen(trick);
	for(i=0;i<j;i++){
		if(trick[i]=='A'){
			swap=x;
			x=y;
			y=swap;
		}
		if(trick[i]=='B'){
			swap=y;
			y=z;
			z=swap;
		}
		if(trick[i]=='C'){
			swap=x;
			x=z;
			z=swap;
		}
	}
	if(x==1)printf("1");
	if(y==1)printf("2");
	if(z==1)printf("3");
	
	return 0;
}

