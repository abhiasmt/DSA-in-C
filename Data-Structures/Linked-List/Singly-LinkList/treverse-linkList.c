#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* link;
};

struct node* in_at_beg(struct node* head, int val) {
    struct node* newNode = malloc(sizeof(struct node));
    newNode->data = val;
    newNode->link = head;
    return newNode;
}

struct node* in_at_end(struct node* head, int val) {
    struct node* newNode = malloc(sizeof(struct node));
    newNode->data = val;
    newNode->link = NULL;

    if (head == NULL) {
        return newNode;
    }

    struct node* temp = head;
    while (temp->link != NULL) {
        temp = temp->link;
    }
    temp->link = newNode;
    return head;
}


void traverse(struct node* head) {
    struct node* temp = head;
    printf("The LinkList elements are : ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->link;
    }
    printf("\n");
}

int main() {
    struct node *head = NULL, *temp = NULL, *newNode; 
    int sz, val;

    printf("Enter the size of LinkList :");
    scanf("%d", &sz);

    for (int i = 0; i < sz; i++) {
        printf("Enter the value %d th node :", i + 1);
        scanf("%d", &val);

        newNode = malloc(sizeof(struct node));
        newNode->data = val;
        newNode->link = NULL;

        if (head == NULL) {
            head = newNode;
            temp = newNode;
        } else {
            temp->link = newNode;
            temp = newNode;
        }
    }

    printf("Enter the value to be inserted at beginning :");
    scanf("%d", &val);


    head = in_at_beg(head, val);

    printf("Enter the value to be inserted at end :");
    scanf("%d", &val);
    head = in_at_end(head, val);
    traverse(head);
    return 0;
}