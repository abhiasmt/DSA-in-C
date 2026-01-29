#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node* del_at_beg(struct node* head){
    struct node* temp=head;
    head=temp->link;

    free(temp);
    return head;
}

struct node* del_at_end(struct node* head){
    struct node* temp=head,*temp2=head;

    while(temp->link!=NULL){
        temp2=temp;
        temp=temp->link;
    }temp2->link=NULL;
    free(temp);
    //temp=NULL; jarurat to nahi hain iski

    return head;
}


struct node *del_at_pos(struct node *head,int pos){
    struct node *prev=head,*curr=head;


    while(pos!=1){
        prev=curr;
        curr=curr->link;
        pos--;
    }prev->link=curr->link;
    free(curr);
    return head;

}

struct node* display(struct node* head){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->link;
    }printf("NULL\n");
}

int main(){
    int sz,val,pos;
    struct node *head=NULL,*temp;

    printf("Enter the size :");
    scanf("%d",&sz);
    printf("Enter the value :");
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

    printf("Enter the position :");
    scanf("%d",&pos);

    head=del_at_pos(head,pos);
    display(head);

    head=del_at_beg(head);
    display(head);

  
    head=del_at_end(head);
    display(head);  
    return 0;
}