#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

struct node* reverse(struct node* head){
    struct node *prev=NULL,*curr=head,*next=NULL;
    while(curr!=NULL){
        next=curr->link;
        curr->link=prev;
        prev=curr;
        curr=next;
    }
    head=prev;
    return head;
}

struct node* display(struct node* head){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->link;
    }printf("NULL");
}
int main(){

    int sz,val;
    struct node *head=NULL,*temp=NULL;

    printf("Enter the size :");
    scanf("%d",&sz);
    printf("Enter value :");
    for(int i=0;i<sz;i++){
        scanf("%d",&val);
        struct node *new= malloc(sizeof(struct node));

        new->data=val;
        new->link=NULL;

        if(head==NULL){
            head=new;
            temp=new;
        }else{
            temp->link=new;
            temp=new;
        }

    }

    display(head);
    head=reverse(head);
    printf("\n");
    display(head);


    return 0;
}