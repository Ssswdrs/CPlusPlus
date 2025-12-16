#include<stdio.h>
int count=1;
void Print(int num[],int index){
	
	if(index == 0){
		printf("\nreturn\n");
		count=0;
		return;
	}
	else{
		printf("\nround : %d\n",count);
		printf("\n%d\n",num[index]); //**
		count++;
		Print(num,index-1); //**
		
	}
	
}
void reversePrint(int num[],int index){
	if(index == 0){
		printf("\nreturn\n");
		return;
	}
	else{
		count++;
		printf("\nround : %d index is %d\n",count,index);
		reversePrint(num,index-1);//**
		printf("\nindex start : %d round : %d\n",index,count);
		printf("\n%d\n",num[index]);//**
		printf("\nindex stop: %d\n",index);
		count--;
	}
}

main(){
	int n[5] = {0,1,2,3,4};
	printf("Form : 1\n");
	Print(n,4);
	printf("\n\n");
	printf("\nForm : 2\n");
	reversePrint(n,4);
}
