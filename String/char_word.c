// print the word seperatly in the sentence
#include<stdio.h>

int main()
{
    char sen[100];
    scanf("%[^\n]", sen);
    printf(" the sentence is :%s\n", sen);
    for(int i=0;sen[i]!='\0';i++) // check thier in no space and null
    {
        if(sen[i]!=' ' && sen[i]!='\0')
        {
        printf("%c", sen[i]);
    }
  else
  {
      printf("\n");
  }
}
    return 0;
}