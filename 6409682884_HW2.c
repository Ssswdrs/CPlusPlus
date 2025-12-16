//Without Field Widths
#include<stdio.h>
//Saksorn Sawatdeeraksa
//6409682884
int main()
{
    printf("Left justify without defining width\n\n");
    printf("\tDrink Menu\n");
    printf("Ice \t\t%d\n", 5);
    printf("Iced Mocca \t%.6f\n", 9.5);
    printf("Smoothies \t%d\n", 125);
    //printf("\n");
    printf("Right justify using widths = 3\n\n");
    //With Field Widths
    printf("\tDrink Menu\n");
    printf("Ice\t\t%3d\n", 5);
    printf("Iced Mocca \t%.1f\n", 9.5);
    printf("Smoothies \t%d\n", 125);
}
