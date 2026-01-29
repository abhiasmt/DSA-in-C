#include<stdio.h>
#include<string.h>

#define M 100

char stack[M];
int top =-1;

char push(char val){
    stack[++top]=val;
}

char pop(){
    return stack[top--];
}

int main(){
    char str[M];
    printf("Enter the string : ");
    gets(str);

    for(int i=0; str[i]!='\0' ;i++){
        push(str[i]);
    }
    for(int i=0;str[i]!='\0';i++){
        str[i]=pop();
    }

    printf("Reverse string is : %s",str);
}