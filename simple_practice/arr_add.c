#include<stdio.h>

int main()
{
    int n;
    int temp;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }


     for(int i=0;i<n;i++)
    {
        
        temp+=arr[i];
    }
    printf("%d ",temp);



   return 0; 
}