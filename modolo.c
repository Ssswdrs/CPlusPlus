#include<stdio.h>

int mod(int base , int divi);

int main(){
	int b,d;
	printf("Enter base: ");
	scanf("%d",&b);
	printf("Enter diviter: ");
	scanf("%d",&d);
	if(d > 0)printf("%d",mod(b,d));
	else printf("Error");
	return 0;
}

int mod(int base,int divi){
	int n,r;
	if(base > 0){
	for(n=0;n<=base;n++){
		r = base-(divi*n);
		if(base == (divi*n)+r && r >= 0 && r < divi){
					return r;
		}
	}
}
	else if(base < 0){
		for(n=0;n>=base;n--){
		r = base-(divi*n);
		if(base == (divi*n)+r && r >= 0 && r < divi){
					return r;
				}
			}
		}		
	}
