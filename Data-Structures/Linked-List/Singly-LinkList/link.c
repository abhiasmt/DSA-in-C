#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

struct node* inBeg(struct node* head, int val){

    struct node* newNode=malloc(sizeof(struct node));
    newNode->data=val;
    newNode->link=head;
    return newNode;
}

struct node* inEnd(struct node *head, int val){
    struct node *newNode=malloc(sizeof(struct node));
    

    newNode->data=val;
    newNode->link=NULL;

    if(head==NULL){
        return newNode;
    }
    struct node *temp=head;
    while(temp->link!=NULL){
        temp=temp->link;
    }
    temp->link=newNode;
    return head;
}   
void display(struct node* head){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d",temp->data);
        temp=temp->link;
    }
}


int main(){
    struct node *newNode, *head=NULL,*temp;
    int sz,val;

    printf("Enter the size :");
    scanf("%d",&sz);

    printf("Enter data :");
    for(int i=0;i<sz;i++){
        scanf("%d",&val);
        newNode=malloc(sizeof(struct node));
        newNode->data=val;
        newNode->link=NULL;

        if(head==NULL){
            head=newNode;
            temp=newNode;
        }else{
            temp->link=newNode;
            temp=newNode;
        }
    }
    printf("Enter the element for beg :");
    scanf("%d",&val);
    head=inBeg(head,val);

    printf("Enter the element for end :");
    scanf("%d",&val);
    inEnd(head,val);

    printf("Display :");
    display(head);

    return 0;

}