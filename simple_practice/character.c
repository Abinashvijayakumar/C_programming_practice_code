#include<stdio.h>
int main()
{
    char a ;
    char *p=&a; // define character 
    printf("Enter the character : ");
    scanf("%c", &a);
    printf("%c\n",a);
    printf("The Asic is %d\n", a);
    printf("The address is %p\n",&a);
    printf("The address is %p\n",p);
    printf("The address is p is : %p",&p);
    return 0;
}