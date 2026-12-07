#include <stdio.h>
#include <stdlib.h>

#define MAX 5
int Q[MAX];
int f = 0, r = -1, count = 0;

void inset(int item) {
    if (count == MAX) {
        printf("Queue overflow\n");
    } else {
        r = (r + 1) % MAX;
        Q[r] = item;
        count++;
        printf("%d inserted successfully.\n", item);
    }
}

void delet() {
    if (count == 0) {
        printf("Queue is empty\n");
    } else {
        int item_deleted = Q[f];
        f = (f + 1) % MAX;
        count--;
        printf("Item deleted = %d\n", item_deleted);
    }
}

void display() {
    if (count == 0) {
        printf("Queue is empty\n");
    } else {
        int t = f;
        printf("Queue elements: ");
        for (int i = 0; i < count; i++) {
            printf("%d ", Q[t]);
            t = (t + 1) % MAX;
        }
        printf("\n");
    }
}

int main() {
    int item, choice;
    printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                inset(item);
                break;
            case 2:
                delet();
                break;
            case 3:
                display();
                break;
            default:
                printf("Exiting program...\n");
                exit(0);
        }
    }
    return 0;
}
