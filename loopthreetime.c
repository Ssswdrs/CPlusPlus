#include<stdio.h>

int main(){
	int i,j,k;
	printf("Input the number of elements to be stored in the array:");
	scanf("%d",&i);
	int arr[i];
	printf("Input %d elements in the array :\n", i);
	
	for(int x=0;x<i;x++){
		printf("element - %d : ",x);
		scanf("%d",&arr[x]);
	}
	int temp[i],keep=0;
	printf("The unique elements found in the array are:\n");
	for(int a=0;a<i;a++){
		int check=0;
		for(int b=a+1;b<=i;b++){
			for(int c=0;c<=keep;c++){
				if(arr[a]==arr[b] || arr[a]==temp[c]){
					check++;
		        }
		    }
	    }
		if(check>0){
			temp[keep]=arr[a];
			keep++;
		}
		if(check==0){
			printf("%d ", arr[a]);
		}
	}
}
