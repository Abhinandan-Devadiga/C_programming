#include<stdio.h>
#define N 5
int queue[N];
int front = -1;
int rear = -1;

void enqueue(int x){
    if(front == N-1){
       printf("Overflow\n");
    }
    else if(front == -1 && rear == -1){
        front = rear = 0;
        queue[rear] = x;
    } else{
        rear++;
        queue[rear] = x;
    }
}

void dequeue(){
    if(front == -1 && rear == -1 ){
        printf("Underflow\n");
    } else if(front == rear){
        front = rear = -1;
    } else{
        printf("Dequeued element : %d",queue[front]);
        front++;
    }
}

void peek(){
    if(front == -1 && rear == -1){
        printf("Stack is empty\n");
    } else{
        printf("peek : %d\n",queue[front]);
    }
}

void display(){
    if(front == -1 && rear == -1){
        printf("Stack is empty\n");
    } else {
        for(int i=front;i<rear+1;i++){
            printf("%d ",queue[i]);
        }
    }
}

void main(){
    enqueue(2);
    enqueue(5);
    enqueue(-1);
    display();
    peek();
    dequeue();
    peek();
    display();
}
