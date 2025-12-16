#include<stdio.h>
//Saksorn Sawatdeeraksa
//6409682884
int main(){
	int Select;
	float temperature,Celsius,Fahrenheit=0;
	printf("Enter \"1\" to convert F to C\n");
	printf("Enter \"any integer\" to convert C to F\n");
	printf("Enter choice:");
	scanf("%d",&Select);
	if(Select==1){
		printf("Enter temperature (F):");
		scanf("%f",&temperature);
		Celsius = (temperature-32)*5/9;
		printf("%.2f Fahrenheit is %.2f Celsius",temperature,Celsius);
	}else {
		printf("Enter temperature (C):");
		scanf("%f",&temperature);
		Fahrenheit = (temperature*9/5)+32;
		printf("%.2f Celsius is %.2f Fahrenheit",temperature,Fahrenheit);
	}
	
}
