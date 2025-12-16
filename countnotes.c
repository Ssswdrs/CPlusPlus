#include<stdio.h>

int main(){
	int money,t,h,d,n;
	printf("Please enter your withdrawal amount : ");
	scanf("%d",&money);
	printf("You will get :-\n");
	t = money/1000;
	h = (money%1000)/500;
	d = (money%500)/100;
	n = (money%100)/20;
	printf("#1000-bank notes : %d\n",t);
	printf("#500-bank notes : %d\n",h);
	printf("#100-bank notes : %d\n",d);
	printf("#20-bank notes : %d\n",n);
}
