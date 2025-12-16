#include <stdio.h>

int findMaximum(double arr[],int size);
int main()
{
    int i;
    double arr[10];
    printf("Enter 10 numbers: ");
    for(i=0;i<10;i++)
    {
        scanf("%lf",&arr[i]);
    }
    printf("Maximum value is at index %d",findMaximum(arr,10));
}
int findMaximum(double arr[],int size)
{
    double max=arr[0];
    int imax=0,i;
    for(i=0;i<size;i++)
    {
        if(max<arr[i])
        {
            max = arr[i];
            imax = i;
        }
    }
    return imax;
}
