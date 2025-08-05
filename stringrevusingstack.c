#include<stdio.h>
#include"mystack.h"
  int main()
  {
      struct stack s;
      int i=0,j=0,n;
      char str[10];
      char ans[10];
      char a;
      intialise(&s);
      printf("enter the string\n");
      scanf("%s",str);
      while(str[i]!='\0')
      {
          push(&s,str[i]);
          i++;
      }
      while(s.top!=-1)
      {
          a=pop(&s);
          ans[j]=a;
          j++;
      }
      ans[j]='\0';
      printf("the reverse string is=>%s\n",ans);
       n=strcmp(str,ans);
      if(n==0)
        printf("string is palindrome\n\n");
      else
        printf("not palindrome");


      return 0;
  }


