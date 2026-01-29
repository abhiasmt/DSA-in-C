#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

struct node *push(struct node *head,int val){
    struct node* temp=head,*new =malloc(sizeof(struct node));
    new->data=val;
    new->link=NULL;

    if(head==NULL){
        head=new;
    }else{
        while(temp->link!=NULL){
            temp=temp->link;
        }temp->link=new;
    }
    return head;
}

struct node * pop(struct node* head){

    if(head==NULL){
        printf("Stack is empty");
        return NULL;
    }else if(head->link==NULL){
        free(head);
        return NULL;
    }
    else{
    struct node* temp=head,*prev=NULL;
    while(temp->link!=NULL){
        prev=temp;
        temp=temp->link;
    }prev->link=NULL;
    printf("Popped value :%d",temp->data);
    free(temp);
    }

    return head;
}

struct node*peek(struct node* head){
    struct node *top=head;
    while(top->link!=NULL){
        top=top->link;
    }printf("TOP ->%d",top->data);
}

struct node*display(struct node *head){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->link;
    }printf("NULL");
}

int main(){
    struct node* head =NULL;
    int ch,val;
    printf("1. Insert\n2.POP\n3.Peek\n4.Display\n5.Exit\n");
    do{
        printf("Enter your choice :");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            printf("Enter value :");
            scanf("%d",&val);
            head=push(head,val);
            break;

            case 2:
            pop(head);
            break;

            case 3:
            peek(head);
            break;

            case 4:
            head=display(head);
            break;

            case 5:
            printf("Exiting..");
            break;

            default :
            printf("Invalid choice ");
            break;
        }
    }while(ch!=5);
    return 0;

}