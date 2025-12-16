#include<Stdio.h>

int main(){
	int x[3],y,z,l,temp;
	char i[3];
	for(l=0;l<3;l++){
	scanf("%d ",&x[l]);
    }
	scanf("%s", i);
	for(y=0;y<3;y++){
		for(z=y+1;z<3;z++){
			if(x[y]>x[z]){
				temp=x[z];
				x[z]=x[y];
				x[y]=temp;
			}
		}
	}
	int m;
	for(m=0;m<3;m++){
		if(i[m]=='A')printf("%d ",x[0]);
		else if(i[m]=='B')printf("%d ",x[1]);
		else if(i[m]=='C')printf("%d ",x[2]);
	}
	
	return 0;
}
