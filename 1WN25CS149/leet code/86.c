
#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* partition(struct ListNode* head, int x) {
    struct ListNode small, large;
    struct ListNode *s = &small, *l = &large;

    small.next = NULL;
    large.next = NULL;

    while (head != NULL) {
        if (head->val < x) {
            s->next = head;
            s = s->next;
        }
        else {
            l->next = head;
            l = l->next;
        }
        head = head->next;
    }

    l->next = NULL;
    s->next = large.next;

    return small.next;
}

int main() {
    struct ListNode *head = NULL, *temp, *newNode;
    int n, x, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter linked list elements: ");
    for (i = 0; i < n; i++) {
        newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        scanf("%d", &newNode->val);
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
    }

    printf("Enter x: ");
    scanf("%d", &x);

    head = partition(head, x);

    printf("Partitioned list: ");
    temp = head;

    while (temp != NULL) {
        printf("%d ", temp->val);
        temp = temp->next;
    }

    // Free allocated memory
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}

