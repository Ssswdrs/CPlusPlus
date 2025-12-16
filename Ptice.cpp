#include<stdio.h>

int main(){
	int x,y,z,a=0,b,c,Adriansum=0,Brunosum=0,Goransum=0,Top[3]={},top=0;
	scanf("%d\n", &x);
	char quiz[x+1],Adrian[4]="ABC",Bruno[5]="BABC",Goran[7]="CCAABB";
	scanf("%s",&quiz);
	
	for(z=0;z<x;z++){
		if(a==3)a=0;
		if(quiz[z]==Adrian[a])
			Top[0]+=1;
			a+=1;
    
}
    a=0;
    for(z=0;z<x;z++){
		if(a==4)a=0;
		if(quiz[z]==Bruno[a])
			Top[1]+=1;
			a+=1;
		
	    
    }
    a=0;
    for(z=0;z<x;z++){
		if(a==6)a=0;
		if(quiz[z]==Goran[a])
			Top[2]+=1;
			a+=1;
	    
    
}
    for(x=0;x<3;x++){
    	if(Top[x]>top)top=Top[x];
	}
	printf("%d\n",top);
	if(Top[0]==top)printf("Adrian\n");
	if(Top[1]==top)printf("Bruno\n");
	if(Top[2]==top)printf("Goran");
}

