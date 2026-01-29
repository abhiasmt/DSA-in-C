#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

// struct node *insert(struct node* head,int sz, int val){
//     struct node *temp=NULL;
//     printf("Enter the nodes :");
//     for(int i=0;i<sz;i++){
//         scanf("%d",&val);

//         struct node *new =malloc(sizeof(struct node));
//         new->data=val;
//         new->link=NULL;

//         if(head==NULL){
//             head=new;
//             temp=new;
//         }else{
//             temp->link=new;
//             temp=new;
//         }
//     }
//     return head;
// }

struct node *Marge(struct node *head1,struct node*head2){
    struct node *temp1=head1;
    while(temp1->link!=NULL){
        temp1=temp1->link;
    }temp1->link=head2;
    return head1;
}

struct node *display(struct node* head1){
    struct node *temp=head1;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->link;
    }printf("NULL");
}

int main(){
    int sz1,sz2,val;

    struct node *head1=NULL,*temp1=NULL;
    struct node *head2=NULL,*temp2=NULL;


    printf("Enter the size of 1st LinkList :");
    scanf("%d",&sz1);
    printf("Enter the nodes :");
    for(int i=0;i<sz1;i++){
        scanf("%d",&val);

        struct node *new1 =malloc(sizeof(struct node));
        new1->data=val;
        new1->link=NULL;

        if(head1==NULL){
            head1=new1;
            temp1=new1;
        }else{
            temp1->link=new1;
            temp1=new1;
        }
    }

    printf("Enter the size of 2nd LinkList :");
    scanf("%d",&sz2);
    printf("Enter the nodes :");
    for(int i=0;i<sz2;i++){
        scanf("%d",&val);

        struct node *new2 =malloc(sizeof(struct node));
        new2->data=val;
        new2->link=NULL;

        if(head2==NULL){
            head2=new2;
            temp2=new2;
        }else{
            temp2->link=new2;
            temp2=new2;
        }
    }

    head1=Marge(head1,head2);
    display(head1);

}