#include<stdio.h>
#define MAX 100

int main()
{
    char a[MAX];
    char b[MAX];
    char c[MAX];
    scanf("%[^\n] ",a); // here the space affect the input 
    fgets(b,sizeof(b),stdin); //other way to get the sentence
    scanf("%[^f]s", c); // it scan the character until f is encounter
  
    printf("sentance is :%s\ns",a);
    printf(" the sentance is :%s\n",b);
    printf(" the address is the %p\n",&a);
    printf(" the address is the %p\n",b);
    printf(" the value is %d\n",a);
    printf(" the valus id %d\n",b);
    printf(" the size of a is: %uz\n", sizeof(a));
    printf(" the size of b is: %uz\n", sizeof(b));
    return 0;
}