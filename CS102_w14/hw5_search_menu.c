#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 11 //set max letters MAX(you want)+1

//Saksorn Sawatdeeraksa 6409682884

int main(){
	int n,i,list=0,check=0;
	printf("How many menus do you want to keep? : ");
	scanf("%d", &n);
	char food[n][MAX],search[MAX];
	int price[n];
	do{
		int semicheck=0,semicheck2=0;
		printf("Enter menu (%d) and price: ",list+1);
		scanf(" %s %d",food[list],&price[list]);
		if(strlen(food[list])<MAX){
			semicheck=1;
		}
		else printf("Try again! you can't set name over %d letters is max length.\n",MAX-1);
		int j=0;
		do{
			if(list != 0 && strcmp(food[list],food[j]) == 0){
				semicheck2=1;
				printf("Try agian! you can't set same name.\n");
				break;
			}
			j++;
		}while(j<list);
		if(semicheck == 1 && semicheck2 != 1)list++;
 	}while(list!=n);
	printf("Search for menu: ");
	scanf(" %s", search);
	for(i=0;i<n;i++){
	if(strcmp(search,food[i]) == 0){
		printf("%d) %s : %d Baht",i+1,search,price[i]);
		check = 1;
		break;
		}
	}
	if(check == 0)printf("Menu not found");
	
	return 0;
}
