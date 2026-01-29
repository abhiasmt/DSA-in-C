#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node *findMiddle(struct node *head,int sz){
    int count=(sz/2)+1;
    struct node* temp=head;
    
    while(count!=1){
        temp=temp->link;
        count--;
    }printf("Middle node : %d",temp->data);
}

struct node display(struct node *head){
    struct node *temp=head;

    while(temp!=NULL){
        printf("%d -> ",temp->data);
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
    display(head);
    printf("\n");
    findMiddle(head,sz);
    return 0;


}

