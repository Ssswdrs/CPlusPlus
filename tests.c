#include<stdio.h>
int w=10,x=888,z=999;
void f(int x,char y){
	int i;
	for(i=1; i<=x; i++)
		printf("%d%c",i,y);
	printf("\n");
}
int g(int x){
	char ch = '#';
	f(8,ch);
	return (x+10);
}
main(){
	int x,y=5,z=7;
	for(x=1;x<3;x++){
		int p=444;
		int i;
		for(i=0;i<y;i++){
			printf("%d %d\n",w,p);
			p++;
		}
		
	}
	printf("%d %d %d %d %d \n",x,y,z,w,g(y));
	f(w,'*');
}
