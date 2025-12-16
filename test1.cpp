#include<stdio.h>

typedef struct{
	int x;
	int y;
}point;
point addPoint(point p1,point p2){
	point pResult;
	pResult.x = p1.x+p2.x;
	pResult.y = p1.y+p2.y;
	return pResult;
}

void printPoint(point p1,point p2){
	printf("(%d,%d) + (%d,%d) = ",p1.x,p1.y,p2.x,p2.y);
	return;
}

int main(){
	point p1,p2;
	printf("Enter first point: ");
	scanf("%d,%d",&p1.x,&p1.y);
	printf("Enter second point: ");
	scanf("%d,%d",&p2.x,&p2.y);
	printPoint(p1,p2);
	printf("(%d,%d)",addPoint(p1,p2).x,addPoint(p1,p2).y);
	return 0;
}

