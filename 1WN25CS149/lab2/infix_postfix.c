#include<stdio.h>
#include<string.h>
int F(char symbol){
  switch(symbol){
case '+':
case '-':
    return 2;


case'*':
case '/':
    return 4;

case'^':
case '$':
    return 5;

case'(':
    return 0;
case '#':
    return -1;
default:
    return 8;

  }
}
int G(char symbol){
  switch(symbol){
case '+':
case '-':
    return 1;


case'*':
case '/':
    return 3;

case'^':
case '$':
    return 4;

case'(':
    return 9;
case ')':
    return 0;
default:
    return 7;

  }
}
void Infix_Postfix(char infix[],char postfix[]){
  int i,j,top;
  char s[30],symbol;
  top = -1;
  j=0;
  s[++top] = '#';
  for(i=0;i<strlen(infix);i++){
    symbol = infix[i];
    while(F(s[top])>G(symbol))
        postfix[j++] = s[top--];
    if (F(s[top])!=G(symbol))
        s[++top]=symbol;
    else
        top--;
  }
  while(s[top] != '#')
    postfix[j++] = s[top--];
  postfix[j]='\0';

}
int main(){
  char infix[20];
  char postfix[20];
  printf("Enter a valid infix expressio");
  scanf("%s",infix);
  Infix_Postfix(infix,postfix);
  printf("The postfix expression is: ");
  printf("%s",postfix);
  return 0;
}
