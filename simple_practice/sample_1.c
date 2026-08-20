#include<stdio.h>
int main()
{
  char S[30];
  printf("enter the name");
  fgets(S,sizeof(S),stdin);
  printf(" %s\n",S);
  return 0; 
     
}
