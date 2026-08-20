 #include<stdio.h>
 #include<stdlib.h>

int update(int *a,int *b)
{
     int tmp1=*a ; int tmp2=*b;
     *a=tmp1+tmp2;
     *b=abs(tmp1-tmp2);
}
 
int main()
{
   int a,b;
   int *p1;
   int *p2;
   p1= &a;
   p2= &b;
   scanf("%d %d",&a,&b);
   update(p1,p2);
   printf("%d\n%d ",a,b);
   return 0;
}