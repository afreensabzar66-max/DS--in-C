#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *create() {
    struct node *head =NULL,*p,temp;
    int n,i,data;
    printf("enter number of nodes:");
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        struct node *temp=malloc(sizeof(struct node));
        printf("Enter data : ");
        scanf("%d",&data);
        temp->data = data;
        temp->prev = NULL;
        temp->next = NULL;
        if(head==NULL) {
            head=temp;
            p=temp;
        }else {
        p->next=temp;
        temp->prev=p;
        p=temp;
        }
    }
    return head;
}
void traverse(struct node *head) {
    struct node *p=head;
    while(p!=NULL) {
        printf("%d ",p->data);
        p=p->next;
    }
}
void reverse_traverse(struct node *head) {
    struct node *p=head;
    while(p->next!=NULL) {
        p=p->next;
    }
    while(p!=NULL) {
        printf("%d",p->data) ;
        p=p->prev;
    }
}
void insertBeg(struct node *head,int v) {
    
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=v;
    newnode->next=head;
     head->prev=newnode;
    newnode->prev=NULL;
    head=newnode;
    traverse(head);
}
void insert_end(struct node *head,int v) {
    struct node*p=head;
    struct node *newnode=malloc(sizeof(struct node));
    while(p->next!=NULL) {
        p=p->next;
    }
    newnode->data=v;
    newnode->prev=p;
    p->next=newnode;
    newnode->next=NULL;
    traverse(head);
}
void insert_position(struct node*head,int pos,int v) {
    struct node*p=head;
    struct node *newnode=malloc(sizeof(struct node));
    for(int i=1;i<pos;i++) {
        p=p->next;
    }
    newnode->data=v;
    if(head==NULL) {
        printf("not found");
        return;
    }
    newnode->next=p->next;
    newnode->prev=p;
    if(p->next!=NULL) {
    p->next->prev=newnode;
    }
    p->next=newnode;
    traverse(head);
}
void delete_begining(struct node*head) {
    struct node*p=head;
    if(head==NULL) {
        printf("linkedlist is empty");
        return;
    }
    p->next->prev=NULL;
    head=p->next;
    free(p);
    traverse(head);
}
void delete_end(struct node*head) {
    struct node*p=head;
      if(head==NULL) {
        printf("linkedlist is empty");
        return;
    }
    while(p->next!=NULL) {
       p=p->next;
    }
    if(head->next==NULL) {
        printf("single node exists");
        free(head);
        head=NULL;

    }
     p->prev->next=NULL;
        free(p);
        traverse(head);
    
}
void delete_position(struct node*head,int pos) {
    struct node*p=head;
    int i;
    if(pos==0) {
        printf("first");
        delete_begining(head);
    }
    for( i=1;i<pos;i++) {
        p=p->next;
    }
    p->prev->next=p->next;
    p->next->prev=p->prev;
    free(p);
    traverse(head);
    
}

int main() {
    int v,pos,val;
    struct node*head;
    head=create();
    printf("linked list is : ");
    traverse(head);
//     printf("\ninsertion:\n");
//    insertBeg(head,9);
//    printf("\ninsert at end \n");
//     insert_end(head,9);
//        printf("\n insert at any position\n");
//     insert_position(head,2,9) ;
//        printf("\n");
//     reverse_traverse(head);
printf("\nDeletion:\n");
// delete_begning(head);
// delete_end(head);
printf("enter position:");
scanf("%d",&pos);
delete_position(head,pos);
    return 0;
}