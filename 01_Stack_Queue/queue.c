
#include <stdio.h>
#define MAX 100

int q[MAX],front=-1,rear=-1;

void enqueue(){
    int x;
    if(rear==MAX-1)
        printf("Queue Overflow\n");
    else{
        printf("Enter element: ");
        scanf("%d",&x);
        if(front==-1) front=0;
        q[++rear]=x;
    }
}

void dequeue(){
    if(front==-1 || front>rear)
        printf("Queue Underflow\n");
    else
        printf("Deleted element: %d\n",q[front++]);
}

void display(){
    int i;
    if(front==-1 || front>rear)
        printf("Queue is Empty\n");
    else{
        printf("Queue elements: ");
        for(i=front;i<=rear;i++)
            printf("%d ",q[i]);
        printf("\n");
    }
}

int main(){
    int ch;
    while(1){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
}
