#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int n=(num*2)-1;
    int i,j;
    int min;

    for(i=0;i<n;i++)
    {
        for (j=0;j<n;j++)
        {
            min=i;
            if(j<min)
            {
                min=j;
            }
            if(n-1-i<min)
            {
                min=n-1-i;
            }
            if(n-1-j<min)
            {
                min=n-1-j;
            }
            printf("%d ",num-min);
        }
        printf("\n");
    }
    return 0;
}