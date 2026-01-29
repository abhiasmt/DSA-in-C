#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

struct node* in_at_beg(struct node* head){
    int x;
    printf("Enter the value :");
    scanf("%d",&x);

    struct node*new=malloc(sizeof(struct node));
    new->data=x;
    new->link=head;

    return new;

}
struct node *in_at_end(struct node *head){
    struct node* temp=head;
    int x;
    printf("Enter the value :");
    scanf("%d",&x);

    struct node*new=malloc(sizeof(struct node));
    new->data=x;
    new->link=head;


    while(temp->link!=NULL){
        temp=temp->link;
    }
    temp->link=new;
    return head;

}
struct node* in_at_pos(struct node* head, int x, int pos){
    struct node* temp=head;

    struct node* new=malloc(sizeof(struct node));
    new->data=x;
    new->link=NULL;

    int count=1;

    while(count<pos-1){
        temp=temp->link;
        count++;
    }
    new->link=temp->link;  
    temp->link=new;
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
    int sz,val,x,pos;

    struct node *head=NULL,*temp=NULL;
    printf("Enter the size :");
    scanf("%d",&sz);

    printf("Enter value :");
    for(int i=0;i<sz;i++){
        scanf("%d",&val);

        struct node *new=malloc(sizeof(struct node));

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

    printf("Enter the position and value :");
    scanf("%d%d",&pos,&x);

    head=in_at_pos(head,x,pos);
    display(head);
    return 0;
}