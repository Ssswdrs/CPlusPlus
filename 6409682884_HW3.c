#include<stdio.h>
//Saksorn Sawatdeeraksa
//6409682884
int main()
{
    int x,y;  //Declare variables
    printf("Input 2 values: ");
    scanf("%d %d", &x, &y); //Get 2 values from user
    printf("Display x value: %d\n",x);
    printf("Display y value: %d\n",y);

    float price; //Declare variables for price
    printf("Input price:");
    scanf("%f", &price); // Get price from user
    printf("Display price values: %f\n",price);

    float volume;
    int number;
    printf("Input 2 values: ");
    scanf("%f %d", &volume, &number); // Getting 2 different type values
    printf("Display volume value: %f\n",volume);
    printf("Display number value: %d\n",number);

    return 0;
}
