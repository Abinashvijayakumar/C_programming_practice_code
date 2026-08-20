#include <stdio.h>

int max1(int a, int b)
{
  return((a>b) ? (a) : (b));
}

int max_of_four(int a,int b,int c,int d)
{
    return max1(max1(a,b),max1(c,d));
}

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max_of_four(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}