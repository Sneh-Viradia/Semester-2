#include<stdio.h>
int main()
{
    int n;
    printf("Enter the value of n. ");
    scanf("%d",&n);
    int a[n];
    int sum=0,max=-9999999,min=9999999,avg;
    for (int i=0;i<n;i++)
    {
            scanf("%d",&a[i]);
            sum=sum+a[i];
            if(a[i]>max)
            {
                max=a[i];
            }
            if(a[i]<min)
            {
                min=a[i];
            }
    }
    avg=sum/n;
    printf("The sum of all elements is: %d. \n",sum);
    printf("The avg of all elements is: %d. \n",avg);
    printf("The max of all elements is: %d. \n",max);
    printf("The min of all elements is: %d. \n",min);
    printf("Enter a element to be searched. ");
    int flag=0,num,pos;
    scanf("%d",&num);
    for(int i=0;i<n;i++)
    {
        if(num=a[i])
        {
            printf("The element is in %d position. ",i+1);
            flag=1;
        }
    }
    if(flag==0)
    {
        printf("The element is not present in the array. ");
    }


}