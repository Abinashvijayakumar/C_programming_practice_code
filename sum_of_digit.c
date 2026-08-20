#include<stdio.h>
int sum_of_digit(int a);

int main()
{
    int num;
    scanf("%d",&num);
    if(num>=10000&&num<=99999)
    {
       sum_of_digit(num);
       printf("%d",sum_of_digit(num));
    }
    else{
    printf("enter the five digit number");
    }
 
}

int sum_of_digit(int a)
{
     int sum=0;
    for(int i=a;i>0;i=i/10)
    {
        int val=i%10;
        sum=sum+val;      
    }
    return sum;
}