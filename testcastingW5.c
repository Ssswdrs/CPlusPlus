#include<stdio.h>
int main(){
	int a = 10;
	int b = 4;
	double c;
	
	c = a/b;
	printf("Not casting\n");
	printf("Result of c is %lf\n\n",c);
	printf("----------------------\n\n");
	
	c = (double)(a/b);
	printf("Casting result of a/b\n");
	printf("Result of c is %lf\n\n",c);
	printf("----------------------\n\n");
	
	c = (double)a/b;
	printf("Casting result of a/b but casting value of a\n");
	printf("Result of c is %lf\n\n",c);
	printf("----------------------\n");
	return 0;
}
