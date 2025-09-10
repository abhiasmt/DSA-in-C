#include<stdio.h>
#define MAX 20

int stack[MAX],top=-1;

void push(int a){
    if(top==MAX-1){
        printf("Stack is Overflow !");
    }else{
        stack[++top]=a;
        printf("Element is pushed !");
        
       
    }
}

void pop(){
    if(top==-1){
        printf("Stack is Empty !");
    }else{
        printf("The deleted element is :",stack[top--]);
    }
}

void display(){
    for(int i=0;i<=top;i++){
        printf("\n%d ",stack[i]);
    }printf("\n");
}

int main(){
    int choice,x;

    while (1)
    {
     printf("\n1) Push \n2) Pop \n3)Display \n4)Exit \nEnter the choice :");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        printf("\nEnter the value to push in stack :");
        scanf("%d",&x);

        push(x);
        break;

    case 2:
        pop();
        break;

    case 3:
        display();
        break;

    case 4:
        return 0;
    
    default:
        break;
    }
        
    }
    
return 0;
}