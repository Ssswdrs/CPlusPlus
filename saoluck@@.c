#include<stdio.h>

int main(){
	int flag,form;
	printf("Please choose large : ");
	scanf("%d",&flag);
	printf("Form of flag (1,2,3,4) : ");
	scanf("%d",&form);
	if(form==1){/*@
	              @@
				  @@@*/
		int i=0;
		while(i<flag){
			for(int j=0;j<=i;j++){
				printf("@");
			}
			if(i!=flag-1){
				printf("\n");
			}
			i++;
		}
	}
	else if(form==2){/*@@@
	                   @@
					   @*/
		int i=flag;
		while(i>=0){
			for(int j=0;j<i;j++){
				printf("@");
			}
			if(i>1){
				printf("\n");
			}
			i--;
		}
	}
	else if(form==3){/*  @
	                    @@
					   @@@*/
		int i=0,j=0,k;
		while(i<flag){
			for(int j=flag-1;j>i;j--){
				printf(" ");
			}
			for(int k=0;k<=i;k++){
				printf("@");
			}
			if(i!=flag-1){
				printf("\n");
			}
			i++;
		}
	}
	else if(form==4){/*@@@
	                    @@
					     @*/
		int i=0,j=0,k;
		while(i<flag){
			for(int j=0;j<i;j++){
				printf(" ");
			}
			for(int k=flag-1;k>=i;k--){
				printf("@");
			}
			if(i!=flag-1
			){
				printf("\n");
			}
			i++;
		}
	}
	else return 0;
}
