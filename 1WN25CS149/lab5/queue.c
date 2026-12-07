
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

typedef struct node *NODE;

NODE head = NULL;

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

// ENQUEUE operation
void Enqueue(int item)
{
    NODE ptr, temp;

    ptr = getnode();

    ptr->data = item;
    ptr->link = NULL;

    if (head == NULL) {
        head = ptr;
    }
    else {
        temp = head;

        while (temp->link != NULL) {
            temp = temp->link;
        }

        temp->link = ptr;
    }

    printf("\nNode inserted successfully\n");
}

// DEQUEUE operation
void Dequeue()
{
    NODE ptr;

    if (head == NULL) {
        printf("\nQueue is empty\n");
    }
    else {
        ptr = head;
        head = ptr->link;

        printf("\nDeleted element is: %d\n", ptr->data);

        free(ptr);
    }
}

// DISPLAY operation
void display()
{
    NODE temp;

    if (head == NULL) {
        printf("\nQueue is empty\n");
    }
    else {
        temp = head;

        printf("\nQueue elements are:\n");

        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->link;
        }

        printf("NULL\n");
    }
}

// MAIN function
int main()
{
    int choice, item;
    printf("\n----- QUEUE OPERATIONS -----\n");
    printf("1. ENQUEUE\n");
    printf("2. DEQUEUE\n");
    printf("3. DISPLAY\n");
    printf("4. EXIT\n");
    while (1) {



        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter the element: ");
                scanf("%d", &item);
                Enqueue(item);
                break;

            case 2:
                Dequeue();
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
