#include<stdio.h>

int main()
{
    char a[]="abinash";
    printf("%s \n", a);
    printf("%zu \n",sizeof(a)); // use the %zu for the size calcuate
    printf("%c \n",a+3);  // if we add number it affect its ASCI value
     printf("%c \n",a+4);
      printf("%c \n",a+5);
    printf("%p ", a);
    return 0;
}