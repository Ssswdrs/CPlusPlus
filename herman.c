#include<stdio.h>

int main(){
	int r;
	double PI;
	scanf("%d",&r);
	PI=3.1415926535897932384626433832795;
	printf("%.6lf\n",PI*(r*r));
	printf("%.6lf",(r*r)*(double)2);
}
