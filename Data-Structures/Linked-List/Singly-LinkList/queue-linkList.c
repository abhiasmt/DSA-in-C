#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;
};

// struct node *Enqueue(struct node*head,int val){
//     struct node *temp=head,*new=malloc(sizeof(struct node));
//     new->data=val;
//     new->link=NULL;

//     if(head==NULL){
//         head=new;
//     }else{
//         while(temp->link!=NULL){
//             temp=temp->link;
//         }temp->link=new;
//     }
//     return head;

// }
struct node *Enqueue(struct node *head,int val){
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


struct node* Dequeue(struct node* head){
    struct node *temp=head;
    if(head==NULL){
        printf("Empty Queue");
    }
    
    else if(head->link==NULL){
        free(head);
        return head;
    }else{
        head=temp->link;
        free(temp);
        return head;
    }
}

struct node* Display(struct node* head){
    struct node *temp=head;

    while(temp!=NULL){
        printf("%d -> ",temp->data);
        temp=temp->link;
    }printf("NULL");
}

int main(){
    int ch,val;
    struct node *head=NULL;

    printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");

    do{
        printf("Enter your choice :");
        scanf("%d",&ch);

        switch(ch){
            case 1:
            printf("Enter the value :");
            scanf("%d",&val);
            head=Enqueue(head,val);
            break;

            case 2:
            head=Dequeue(head);
            break;

            case 3:
            Display(head);
            break;

            case 4:
            printf("Exiting..");
            break;
            
            default :
            printf("Invalid ");

        }
    }while(ch!=5);
    return 0;

}