
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void create() {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;
        newnode->prev = NULL;

        if(head == NULL)
            head = newnode;
        else {
            temp = head;
            while(temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void insert()
{
    struct node *newnode, *temp;
    int key;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value before which to insert: ");
    scanf("%d", &key);

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Specified node not found\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data to insert: ");
    scanf("%d", &newnode->data);

    newnode->prev = temp->prev;
    newnode->next = temp;

    if(temp->prev != NULL)
    {
        temp->prev->next = newnode;
    }
    else
    {
        head = newnode;
    }

    temp->prev = newnode;

    printf("Node inserted successfully\n");
}


void delete() {
    int key;
    struct node *temp = head;

    printf("Enter value to delete: ");
    scanf("%d", &key);

    while(temp && temp->data != key)
        temp = temp->next;

    if(temp == NULL) {
        printf("Not found\n");
        return;
    }

    if(temp->prev)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if(temp->next)
        temp->next->prev = temp->prev;

    free(temp);
}

void display() {
    struct node *temp = head;

    while(temp) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int ch;
    printf("1.Create\n2.Insert Left\n3.Delete\n4.Display\n5.Exit\n");
    while(1) {

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: create(); break;
            case 2: insert(); break;
            case 3: delete(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
}

