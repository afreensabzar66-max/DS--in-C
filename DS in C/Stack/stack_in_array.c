#include<stdio.h>
#define SIZE 5
int stack[SIZE];
int top=-1;
void display() {
    if(top==-1) {
        printf("stack is empty");
    }else{
        for(int i=top;i>=0;i--) {
            printf("%d ", stack[i]);
        }
    }
}
void push(int v) {
    if(top==SIZE-1) {
        printf("stack is full");
    }else{
        top++;
        stack[top]=v;/////////////////////////////OR stack[++top]=v;
        printf("pushed value is %d\n",stack[top]);
    }
}
void pop() {
    if(top==-1) {
        printf("stack is empty");
    }else{
        printf("deleted element is %d\n",stack[top]);////////////OR stack[top--];
        top--;
    }
}
void peek() {
     if(top==-1) {
        printf("stack is empty");
    }else{
        printf("top element is %d\n",stack[top]);
    }
}
void isEmpty() {
      if(top==-1) {
        printf("stack is empty");
    }else{
        printf("stack is not empty\n");
    }
}
void isFull() {
      if(top==SIZE-1) {
        printf("stack is full");
    }else{
        printf("stack is not full\n");
    }
}

int main() {
    int v;
    push(10);
    push(20);
    push(30);
    display();
    printf("enter value:");
    scanf("%d",&v);
    push(v);
    pop();
    peek();
    isEmpty();
    isFull();
    return 0;
}