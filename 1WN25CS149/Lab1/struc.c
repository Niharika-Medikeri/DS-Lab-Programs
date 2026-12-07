#include<stdio.h>
#include<stdlib.h>
struct Student{
int roll_no;
char name[10];
float marks;
};

int main(){
  struct Student s[100];
  int n=0;
  int choice;
  printf("\n---MENU---\n");
  printf("1.Add student details\n");
  printf("2.Display student details\n");
  printf("3.exit\n");
  for(;;){
    printf("\nEnter your choice: ");
    scanf("%d",&choice);
    switch (choice){
case 1:
    n++;
    printf("Enter roll no: ");
    scanf("%d",&s[n].roll_no);
    printf("Enter your Name: ");
    scanf("%s",s[n].name);
    printf("Enter marks: ");
    scanf("%f",&s[n].marks);
    printf("Student details added sucessfully\n");
    break;
case 2:
    if(n==0){
        printf("NO Student details available");
    }
    else{
        printf("---Student details---");
        for(int i=1;i<=n;i++){
            printf("Student: %d\n",i);
            printf("Roll no: %d\n",s[i].roll_no);
            printf("Name: %s\n",s[i].name);
            printf("marks: %.2f\n",s[i].marks);
        }
    }
    break;
default:
    printf("Exiting......");
    exit(0);

    }
  }
return 0;
}

