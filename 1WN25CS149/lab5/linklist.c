
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

typedef struct node *NODE;

NODE first = NULL;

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

// Create linked list
NODE create()
{
    NODE newnode, temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = getnode();

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->link = NULL;

        if (first == NULL) {
            first = newnode;
        }
        else {
            temp = first;

            while (temp->link != NULL) {
                temp = temp->link;
            }

            temp->link = newnode;
        }
    }

    return first;
}

// Display linked list
void display(NODE first)
{
    NODE temp = first;

    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->link;
    }

    printf("NULL\n");
}

// Sort linked list
void sort()
{
    NODE current, next;
    int temp;

    for (current = first; current != NULL;
         current = current->link) {

        for (next = current->link; next != NULL;
             next = next->link) {

            if (current->data > next->data) {
                temp = current->data;
                current->data = next->data;
                next->data = temp;
            }
        }
    }

    printf("List sorted successfully\n");
}

// Reverse linked list
NODE rev()
{
    NODE prev = NULL;
    NODE current = first;
    NODE next = NULL;

    while (current != NULL) {
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// Concatenate two linked lists
NODE CONCATENATION(NODE f1, NODE f2)
{
    NODE temp;

    if (f1 == NULL)
        return f2;

    if (f2 == NULL)
        return f1;

    temp = f1;

    while (temp->link != NULL) {
        temp = temp->link;
    }

    temp->link = f2;

    return f1;
}

// Main function
int main()
{
    NODE f1 = NULL, f2 = NULL;
    int choice;
    printf("\n\n----- LINKED LIST OPERATIONS -----\n");
    printf("1. Create Linked List\n");
    printf("2. Display Linked List\n");
    printf("3. Sort Linked List\n");
    printf("4. Reverse Linked List\n");
    printf("5. Concatenate Two Linked Lists\n");
    printf("6. Exit\n");

    while (1) {


        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                first = NULL;
                create();
                break;

            case 2:
                display(first);
                break;

            case 3:
                sort();
                display(first);
                break;

            case 4:
                first = rev();
                printf("List reversed successfully\n");
                display(first);
                break;

            case 5:
                printf("Enter first linked list:\n");
                first = NULL;
                f1 = create();

                printf("Enter second linked list:\n");
                first = NULL;
                f2 = create();

                first = CONCATENATION(f1, f2);

                printf("Concatenated Linked List:\n");
                display(first);
                break;

            case 6:
                printf("Exiting program...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
