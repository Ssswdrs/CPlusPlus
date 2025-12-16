#include<stdio.h>

int main(){
	int i,j[11],k[11],a=10,b,c;
	for(i=0;i<10;i++){
	scanf("%d",&j[i]);
	k[i]=j[i]%42;	
	}
	for(i=0;i<10;i++){
		for(b=i+1;b<10;b++){
			if(k[i]==k[b]){
				a-=1;
				break;
			}
		}
	}
	printf("%d",a);
}
