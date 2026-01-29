#include<stdio.h>
#define m 10
int top1=-1,top2=-1;
int s1[m],s2[m];

int push1(int x){
    return s1[++top1]=x;
}
int push2(int x){
    return s2[++top2]=x;
}

int pop1(){
    return s1[top1--];
}

int pop2(){
    return s2[top2--];
}


void enQ(int x){
    if(top1==m-1){
        printf("queue is full");
    }else{
        push1(x);
    }
}

void deQ(){
    if(top1==-1 && top2==-1){
        printf("Q is emp");
    }else{
        while(top1!=-1){
            push2(pop1());
        }

        printf("%d is deq\n",s2[top2--]);

         while(top2!=-1){
            push1(pop2());
        }
    }
}

void dis(){
    for(int i=0;i<=top1;i++){
        printf("%d ",s1[i]);
    }printf("\n");
}

int main(){
    enQ(1);
    enQ(2);
    enQ(3);
    dis();

    deQ();
    deQ();

    dis();
    enQ(6);
    enQ(8);
    dis();
}