#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int s[MAX];
int top=-1;
int size=5;
void insertion(int value ,int s[], int*top){
    if(*top==size-1){
        printf("stack overflow!!!\n");
    }
    else{
        *top=*top+1;
        s[*top]=value;
        printf("%d added\n",value);
    }
  }
  void deletion(){
    if(top==-1){
        printf("Stack underflow\n");
    }
    else{
        int iteam_deleted=s[top];
        top=top-1;
        printf("%d deleted\n",iteam_deleted);
    }
  }
  void display(){
    for(int i=0;i<=top;i++){
        printf("%d ",s[i]);
    }
  }
int main(){
  int choice,value;
  printf("\n---MENU---\n");
  printf("1.insertion\n");
  printf("2.deletion\n");
  printf("3.display\n");

  for(;;){

    printf("\nEnter your choice: ");
    scanf("%d",&choice);
    switch(choice){
  case 1:
    printf("Enter a value to insert: ");
    scanf("%d",&value);
    insertion(value,s,&top);

    break;
  case 2:
    deletion();
    break;
  case 3:
    display();
    break;
  default:
    printf("Exiting.....");
    exit(0);
    }
  }
  return 0;
}

