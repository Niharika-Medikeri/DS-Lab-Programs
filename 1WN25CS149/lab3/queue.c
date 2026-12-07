#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int Q[MAX];
int front=-1, rear=-1;

void insert(int iteam){
  if(rear==MAX-1){
    printf("Queue is empty\n");
  }
  else{
    if (front==-1){
        front=0;
    }
    rear++;
    Q[rear]=iteam;
  }
}

void delete(){
  if(front==-1 || front>rear){
    printf("Queue is empty\n");
  }
  else{
    int item_deleated=Q[front];
    printf("Itram deleated = %d\n",item_deleated);
    front++;
  }
}

void display(){
  if(front==-1||front>rear){
    printf("Queue is empty\n");
  }
  else{
    for(int i= front;i<=rear;i++){
        printf("%d ",Q[i]);
    }
    printf("\n");
  }
}
int main(){
  int choice,iteam;
  printf("1.innsert\n2.delete\n3.display\n");
  while(1){
    printf("Enter your choice");
    scanf("%d",&choice);
    switch(choice){
      case 1:printf("Enter iteam to insert");
             scanf("%d",&iteam);
             insert(iteam);
             break;
      case 2:delete();
              break;
      case 3:display();
              break;
      default:exit(0);
    }
  }
}

