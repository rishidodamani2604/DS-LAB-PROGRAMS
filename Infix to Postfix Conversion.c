#include<stdio.h>
#include<ctype.h>
#define max 50

char stack[max];
int top=-1;

void push (char ele)
{
  stack[++top]=ele;
}

char pop()
{
  return(stack[top--]);
}

int pr(char symbol)
{
  if (symbol=='^')
  {
    return (3);
  }
  else if (symbol=='*' || symbol=='/')
  {
    return (2);
  }
  else if (symbol=='+' || symbol=='-')
  {
    return (1);
  }
  else
    return (0);
}

void main()
{
  int i=0,k=0;
  char infix[50],postfix[50],ch,elem;
  printf("Enter the Infix Expression:\n");
  scanf("%s", infix);
  push('#');
  while ((ch=infix[i++])!= '\0')
  {
    if (ch=='(')
    {
      push(ch);
    }
    else if (isalnum(ch))
    {
      postfix[k++]=ch;
    }
    else if(ch==')')
    {
      while(stack[top] !='(')
      {
        postfix[k++]=pop();
      }
      elem=pop();
    }
    else
    {
      while(pr(stack[top])>=pr(ch))
      {
        postfix[k++]=pop();
      }
      push(ch);
    }
  }
  while (stack[top]!='#')
  {
    postfix[k++]=pop();
  }
  postfix[k]='\0';
  printf("The Postfix Expression is:\n %s", postfix);
}




