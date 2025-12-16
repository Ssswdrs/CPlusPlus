#include<stdio.h>
int main(){
	int i,j,k,m,n,temp,num[5]={};
	for(i=0;i<4;i++){
	scanf("%d", &num[i]);
    }
    for(j=0;j<3;j++){
    	for(k=j+1;k<4;k++){
    		if(num[j]>num[k]){
    			temp=num[j];
    			num[j]=num[k];
    			num[k]=temp;
			}
		}
	}
	if(num[0]<=num[1])m = num[0];
	else m=num[1];
	if(num[2]<=num[3]) n = num[2];
	else n=num[3];
	printf("%d", m*n);
	
	return 0;
}
