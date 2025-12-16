#include<stdio.h>

//Saksorn Sawatdeeraksa 6409682884

void readSquare(int size,int matrix[size][size]);
int findMaxSum(int size,int matrix[size][size],int *magicPtr);

int main(){
	int N=3,magic=0,max;
	do{
		printf("Enter size of your square: ");
		scanf("%d",&N);
		if(N < 3 || N > 20)printf("Try again!!! (Please enter size between 3-20)\n");
	}while(N < 3 || N > 20);
	int matrix[N][N];
	printf("Enter your square:\n");
	readSquare(N,matrix);
	max = findMaxSum(N,matrix,&magic);
	if(magic == 1){
		printf("Your square is a magic square!!\n");
		printf("The magic constant is %d.",max);
	}
	else if(magic == 0){
		printf("Your square is NOT a magic square.\n");
		printf("The maximum sum is %d.",max);
	}
	return 0;
}

void readSquare(int size,int matrix[size][size])
{
	int i,j;
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			scanf("%d", &matrix[i][j]);
		}
	}
}

int findMaxSum(int size,int matrix[size][size],int *magicPtr)
{
	int i,j,tmp;
	int N = (size*2)+2;
	int n=0,summa,sumM[N];
	for(i=0;i<size;i++){
		summa = 0;
	for(j=0;j<size;j++){
		summa += matrix[i][j];
		}
		sumM[n] = summa;
		n++;
	}
	for(i=0;i<size;i++){
		summa = 0;
	for(j=0;j<size;j++){
		summa += matrix[j][i];
		}
		sumM[n] = summa;
		n++;
	}
	summa = 0;
	for(i=0;i<size;i++){
	for(j=i;j==i;j++){
		summa += matrix[i][j];
		}
	}
	sumM[n] = summa;
	n++;
	summa = 0;
	for(i=0;i<size;i++){
	for(j=(size-1)-i;j==(size-1)-i;j++){
		summa += matrix[i][j];
		}
	}
	sumM[n] = summa;
	n++;
	int check=0;
	for(i=0;i<N;i++){
		for(j=0;j<N;j++){
			if(i!=j){
				if(sumM[i]!=sumM[j]){
					check++;
					break;
				}
			}
		}
	}
	int overlapcheck = 0;
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			if(matrix[i][j] == matrix[i][j+1]){
				overlapcheck++;
				break;
			}
		}
		for(j=0;j<size;j++){
			if(matrix[j][i] == matrix[j+1][i]){
				overlapcheck++;
				break;
			}
		}
	}
	for(i=0;i<N-1;i++){
		for(j=i+1;j<N;j++){
			if(sumM[i]<sumM[j]){
				tmp = sumM[i];
				sumM[i] = sumM[j];
				sumM[j] = tmp;
			}
		}
	}
	if(check == 0 && overlapcheck == 0) *magicPtr = 1;
	return sumM[0];
}
