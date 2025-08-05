#include<stdio.h>
#include"mystack.h"
int prcd(char a ,char b)
{
    if(a==')')
        return 0;
    else
    {
        if(b=='(')
            return 0;
        else
        {
            if(b==')')
                return 1;
            else
            {
              if(a=='^'||a=='*'||a=='%'||a=='/')
               {
                if(b=='^')
                  return 0;
                else
                  return 1;
                }
             else
             {
               if(b=='+'||b=='-')
                 return 1;
              else
                return 0;
             }

          }

        }
    }


}
int  infixtopostfix( char infix[])
   {
       int i=0,j=0;
       char symb,x;
       char postfix[100];
       struct stack s;
       intialise(&s);
       while(infix[i]!='\0')
       {
           symb=infix[i];
           i++;
           if(symb>='a'&& symb<='z')
           {
              postfix[j]=symb;
              j++;
           }
           else
           {
               while(s.top!=-1&&prcd(stacktop(s),symb))
               {
                   x=pop(&s);
                   postfix[j]=x;
                   j++;
               }
                 if(symb==')')
                 push(&s,symb);

                   else{
                     x=pop(&s);

                   }
           }

        }
        while(s.top!=-1)
        {
            x=pop(&s);
            postfix[j]=x;
            j++;
        }
        postfix[j]='\0';
        printf("%s",postfix);
   }


     int main()
    {
        char exp[10];
        printf("enter the expression");
        scanf("%s",exp);
        infixtopostfix(exp);
    }


