#include<stdio.h>

int data,top=-1,stack[10];
void push(int);
int pop();
int topelement();
void display();
int main(){
    int i;
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    printf("Elements in the stack are :");
    display();
    printf("\n Top element of the stack is : %d \n",topelement());
    data=pop();
    printf("ELement %d popped \n",data);
    printf("Elements in the stack are :");
    display();
}

int topelement(){
    return stack[top];
}
int pop(){
    if(top<=-1){
        printf("Stack is empty");
    }
    else{
        data=stack[top];
        top--;
        return data;
    }
}

void push(int data){
    if(top==10){
        printf("Stack is full");
    }
    else{
        top++;
        stack[top]=data;
    }
}
void display(){
    for(int i=top;i>=0;i--){
        printf("%d\n",stack[i]);
    }