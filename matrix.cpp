#include<stdio.h>

int main(){
	int m,n;
	scanf("%d %d",&m,&n);
	if(m>=1&&m<=100)
	if(n>=1&&n<=100){
		int matrix1[m][n],matrix2[m][n],i,j,k;
		for(i=0;i<m;i++){
			for(j=0;j<n;j++){
				scanf("%d",&matrix1[i][j]);
			}
		}
		for(i=0;i<m;i++){
			for(j=0;j<n;j++){
				scanf("%d",&matrix2[i][j]);
			}
		}
		for(i=0;i<m;i++){
			for(j=0;j<n;j++){
				printf("%d ",matrix1[i][j]+matrix2[i][j]);
			}
			printf("\n");
		}
	}
}
