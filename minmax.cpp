#include<stdio.h>

int main()
{
	int Max,Min,round,firstnum,secondnum,m;
	scanf("%d", &round);
	scanf("%d", &firstnum);
	Min=firstnum;
	Max=firstnum;
	for(m=1;m<round;m++)
	{
		scanf("%d",&secondnum);
		if(secondnum<Min)Min=secondnum;
		if(secondnum>Max)Max=secondnum;
	}
	printf("%d\n%d", Min, Max);

	return 0;
}
