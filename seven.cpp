#include<stdio.h>
int main(){
	int i,j,sum,del,dwaf[10];
	for(i=0;i<9;i++) scanf("%d", &dwaf[i]);
	sum = 0;
	for(j=0;j<9;j++) sum += dwaf[j];
	
	sum -= 100;
	int x,y,z;
	for(x=0;x<9;x++){
		for(y=x+1;y<9;y++){
			if((dwaf[x] + dwaf[y]) == sum){
				for(z=0;z<9;z++){
					if(z!=x&&z!=y){
						printf("%d\n",dwaf[z]);
					}
				}
			}
		}
	}

	return 0;
}
