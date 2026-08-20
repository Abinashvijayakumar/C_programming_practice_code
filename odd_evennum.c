#include<stdio.h>

void print_number(int a)
{
   
    switch(a)
    {
        case 1:printf("one\n");break;
        case 2:printf("two\n");break;
        case 3:printf("three\n ");break;
        case 4:printf("four\n");break;
        case 5:printf("five\n");break;
        case 6:printf("six\n");break;
        case 7:printf("seven\n");break;
        case 8:printf("eight\n");break;
        case 9:printf("nine\n");break;


        default: printf("greater than nine\n");
    }
    
}

 void check_OE(int b)
 {
   printf((b%2==0)?"even\n":"odd\n");
 }


int main()
{
    int num_1,num_2;
    scanf("%d %d",&num_1,&num_2);
    print_number(num_1);
    print_number(num_2);
    check_OE(num_1);
    check_OE(num_2);
    return 0;
    
}