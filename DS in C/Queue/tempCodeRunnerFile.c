#include<stdio.h>
#define SIZE 5
int queue[SIZE];
int front =-1;
int rear= -1;

void display() {
    for(int i=0;i<SIZE;i++) {
        printf("%d",queue[(front+i)%SIZE]);
    }
    printf("\n");
}
int isEmpty() {
    if(front==-1) {
        return 1;
    }else{
        return 0;
    }
}
int isFull() {
    if(rear==SIZE-1) {
        return 1;
    }else{
        return 0;
    }
}
void enqueue(int value) {
    if(isFull()) {
        printf("overflow");
        return;
    }
    if(front==-1) {
        front = 0;
    }
    rear++;
    queue[rear]=value;
    printf("enqueued value is %d",value);
}
void dequeue() {
    if(isEmpty()) {
        printf("queue is empty");
        return;
    }
    int value=queue[front];
    if(front==rear) {
        front=rear=-1;
    }else{
        front++;
    }
    printf("dequeue value is %d",value);
}
int main() {
    int choice, value;
    while (1){
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Rear Element\n");
        printf("5. Size\n");
        printf("6. isEmpty\n");
        printf("7. isFull\n");
        printf("8. Exit\n");

        for(int i=1;i<=5;i++) {
            enqueue(i*10);
            printf("\n");
        }
        display();
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
             case 1: printf("Enter value: ");
                     scanf("%d", &value);
                     enqueue(value);
                     break;
            case 2: dequeue();
                     break;
            // case 3: peek();
            //         break;
            // case 4: rearElement();
            //         break;
            // case 5: printf("Size = %d\n", size());
            //         // break;
            case 6: printf(isEmpty() ? "Queue is empty\n" :"Queue is not empty\n");
                    break;
            case 7:  printf(isFull() ? "Queue is full\n" : "Queue is not full\n");
                    break;
            case 8:   return 0;
            default: printf("Invalid choice\n");
        }
    }
}