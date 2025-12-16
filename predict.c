#include<stdio.h>
/*6409682884
Saksorn Sawatdeeraksa*/
int main(){
	int sumnum=0,number,temp;
	printf("Please enter your ticket number <xxxxx>: ");
	scanf("%d",&number);
	for(int i=10000;i>9;i/=10){
		temp = number/i;
		sumnum += temp;
		number = number%i;
	}
	sumnum += number;
	while(sumnum>9){
		int numxx,numx;
		numxx = sumnum/10;
		numx = sumnum%10;
		sumnum = numxx + numx;
	}
	printf("Your number is: %d\n",sumnum);
	printf("Your prediction: ");
            switch(sumnum)
                {
                    case 0 : printf("Bad luck"); break;
                    case 1 : printf("Good luck :)"); break;
                    case 2 : printf("Will meet your soul-mate soon ^__^"); break;
                    case 3 : printf("Should make merit"); break;
                    case 4 : printf("Lucky in love"); break;
                    case 5 : printf("Need more rest!"); break;
                    case 6 : printf("Beware of an accident @_@"); break;
                    case 7 : printf("Lucky in game"); break;
                    case 8 : printf("Looking good"); break;
                    case 9 : printf("Will get some money soon."); break;
                }
    return 0;
}
