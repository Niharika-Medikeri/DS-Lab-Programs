
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

typedef struct node *NODE;

NODE top = NULL;

// Create a new node
NODE getnode()
{
    NODE newnode;

    newnode = (NODE)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory not allocated\n");
        exit(1);
    }

    return newnode;
}

// Push operation
void push()
{
    NODE newnode;

    newnode = getnode();

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->link = top;
    top = newnode;

    printf("Node inserted successfully\n");
}

// Pop operation
void pop()
{
    NODE ptr;

    if (top == NULL) {
        printf("\nStack is empty\n");
    }
    else {
        ptr = top;
        top = top->link;

        printf("\nDeleted element is: %d\n", ptr->data);

        free(ptr);
    }
}

// Display operation
void display()
{
    NODE ptr;

    if (top == NULL) {
        printf("\nStack is empty\n");
    }
    else {
        ptr = top;

        printf("\nStack elements are:\n");

        while (ptr != NULL) {
            printf("%d\n", ptr->data);
            ptr = ptr->link;
        }
    }
}

// Main function
int main()
{
    int choice;

    printf("\n----- STACK OPERATIONS -----\n");
    printf("1. PUSH\n");
    printf("2. POP\n");
    printf("3. DISPLAY\n");
    printf("4. EXIT\n");

    while (1) {


        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
