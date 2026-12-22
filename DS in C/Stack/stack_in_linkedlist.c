#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*top=NULL;
void traverse() {
    struct node *p= top;
    while(p!=NULL) {
        printf("%d ",p->data);
        p=p->next;
    }
}
void push(int v) {
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=v;
    newnode->next=top;
    top=newnode;
    printf("pushed value is %d\n",top->data);
}
void pop() {
    struct node*p=top;
    top=top->next;
    free(p);
    printf("pop element is %d ",top->data);
}
void peek() {
     if(top==NULL) {
        printf("stack is empty");
    }else{
        printf("\ntop element is %d\n",top->data);
    }
}
void isEmpty() {
    if(top==NULL){
        printf("empty:underflow");
    }else{
         printf("not empty");
    }
}
int main() {
    int v;
    push(10);
    push(20);
    push(30);
    traverse();
    printf("enter value:");
    scanf("%d",&v);
    push(v);
    pop();
    peek();
    isEmpty();
    return 0;

}