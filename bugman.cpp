#include<stdio.h>
int main(){
	int land,own=3550*5,intpay,b1000,b500,b100,b50;
	float floatpay;
	printf("\t\t\\How many land do you buy ? :");
	scanf("%d",&land);
	intpay = land*3550;
	floatpay = land*3550;
	printf("\tyou need to pay\t\t\"%.2f\"\tBath\n", floatpay);
	b1000 = intpay/1000;
	b500 = (intpay%1000)/500;
	b100 = (intpay%500)/100;
	b50 = (intpay%100)/50;
	printf("\t#1000-bank notes\t: %d\n",b1000);
	printf("\t#500-bank notes\t\t: %d\n",b500);
	printf("\t#100-bank notes\t\t: %d\n",b100);
	printf("\t#50-bank notes\t\t: %d\n",b50);
	printf("\tYour land value\t\t: %d\t\tBath",(land*3550)+own);
}
