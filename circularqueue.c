#include<stdio.h>
#define N 5
int queue[N];
int front = -1;
int rear = -1;

void enqueue(int x){
    if(front == -1 && rear == -1){
        front = rear = 0;
        queue[rear] = x;
    } else if(((rear+1)%N) == front){
        printf("Queue is empty\n");     
    } else{
        rear = (rear+1)%N;
        queue[rear] = x;
    }
}

void dequeue(){
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
    } else if(front == rear){
        front = rear = -1;
    } else{
        printf("Dequeued element : %d\n",queue[front]);
        front = (front+1)%N;
    }
}

void display(){
    int i=front;
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
    } else{
        printf("Queue : ");
        while(i!=rear){
            printf("%d ",queue[i]);
            i = (i+1)%N;
        }
        printf("%d ",queue[rear]);
        printf("\n");
    }

}
void main(){
    enqueue(2);
    enqueue(-1);
    enqueue(5);
    enqueue(6);
    enqueue(7);
    display();
    dequeue();
    dequeue();
    display();
    enqueue(3);
    enqueue(1);
    display();
}