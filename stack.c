#include<stdio.h>
#define N 5
int stack[N];
int top = -1;

void push(){
    int x;
    printf("Enter data : ");
    scanf("%d",&x);
    if(top == N-1){
       printf("Overflow\n");
    } else{
        top++;
        stack[top] = x;
    }
}

void pop(){
    int item;
    if(top == -1){
        printf("Underflow\n");
    } else{
        item = stack[top];
        top--;
        printf("Deleted item : %d\n",item);
    }
}

void peek(){
    if(top == -1){
        printf("Stck is empty\n");
    } else{
        printf("%d\n",stack[top]);
    }
}

void display(){
    int i;
    for(i=top;i>=0;i--){
        printf("%d ",stack[i]);
    }
}

int main(){
    int choice;
    do{
        printf("Enter choice : 1:Push 2:Pop 3:Peek 4:Display\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:push();
                   break;
            case 2:pop();
                   break;
            case 3:peek();
                   break;
            case 4:display();
                   break;
            default:printf("Invalid choice\n");
        }
    }while(choice != 0);
    printf("%d",choice);
    return 0;
}