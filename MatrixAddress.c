#include<stdio.h>
int main()
{
    int a[10][10];
    for (int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("The below matrix is in RMO format: ");
    for (int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            printf("%d",&a[i][j]);
        }
    }

}