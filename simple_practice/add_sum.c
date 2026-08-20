#include<stdio.h>
 int main()
 {
    int a ,b, sum , diff;
    float d ,e , sum1, diff1;
    scanf("%d %d", &a, &b);
    scanf("%f %f", &d,&e);
    sum = a + b;
    diff = a - b;
    sum1 = d + e;
    diff1 = d - e;
    printf("%d %d\n", sum, diff);
    printf("%.1f %.1f", sum1, diff1);
 }