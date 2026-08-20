#include<stdio.h>

int main()
{
    char a[]={'a' , 'b' ,'c' ,'d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
    printf(" the size of =%zu\n ",sizeof(a));
    for(int i=0;i<sizeof(a);i++)
    {
    printf("the ASCI value is ");
        printf("%c = %d\n",a[i],a[i]);
    }
    return 0;
}