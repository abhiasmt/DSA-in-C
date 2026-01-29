#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next,*prev;
};

struct node *InsertBeg(struct node* head,int val){
    struct node *temp=head,*new=malloc(sizeof(struct node));
    new->data=val;
    new->prev=NULL;
    new->next=NULL;

    if(head==NULL){
        head=new;
        temp=new;
    }else{
        // while(temp->prev!=NULL){
        //     temp=temp->prev;
        // }temp->prev=new;

        head->prev=new;
        new->next=head;
        head=new;
    }return head;
}

struct node* DeleteBeg(struct node *head){
    struct node *temp=head;

    if(head==NULL){
        printf("Empty");
    }
    head=head->next;
    if(head!=NULL){
        head->prev=NULL;
    }free(temp);

    return head;
}

struct node *DeleteEnd(struct node *head){
    struct node *temp1=head,*temp2=head;

    while(temp1->next!=NULL){
        temp2=temp1;
        temp1=temp1->next;
    }
    temp2->next=NULL;
    free(temp1);

    return head;
}
struct node *InsertEnd(struct node* head,int val){
    struct node *temp=head,*new=malloc(sizeof(struct node));
    new->data=val;
    new->next=new->prev=NULL;

    if(head==NULL){
        head=new;
        temp=new;
    }else{
        while(temp->next!=NULL){
            temp=temp->next;
        }temp->next=new;
        new->prev=temp;
    }return head;
}

// struct node *Display(struct node *head){
//     struct node *temp=head;

//     while(temp!=NULL){
//         printf("%d->",temp->data);
//         temp->next;
//     }printf("NULL");
// }

struct node*Display(struct node *head){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }printf("NULL");
}
int main(){
    struct node *head=NULL;
    int ch,val;

    printf("1.Insert at Beg\n2.Insert at End\n3.Delete at Beg\n4.Delete at end\n5.Display\n");
    do{
        printf("Enter choice :");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            printf("Enter the value :");
            scanf("%d",&val);
            head=InsertBeg(head,val);
            break;

            case 2:
            printf("Enter the value :");
            scanf("%d",&val);
            head=InsertEnd(head,val);
            break;

            case 3:
            head=DeleteBeg(head);
            break;

            case 4:
            head=DeleteEnd(head);
            break;

            case 5:
            Display(head);
            break;

            default:
            printf("Invalid ");
            break;
        }

    }while(ch!=5);
    return 0;

}