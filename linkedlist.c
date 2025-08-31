#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};

struct node *head = 0,*newnode,*temp;
int count = 0;

void insertatBeg(){
    newnode = (struct node*) malloc(sizeof(struct node));
    printf("Enter data you want to insert at beginning : ");
    scanf("%d",&newnode->data);
    newnode->next = head;
    head = newnode;
    count++;
}

void insertatend(){
    newnode = (struct node*) malloc(sizeof(struct node));
    printf("Enter data you want to insert at end : ");
    scanf("%d",&newnode->data);
    newnode->next = 0;
    if(head == 0){
        head  = newnode;
    } else{
    temp = head;
    while(temp->next != 0){
        temp = temp->next;
    }
    temp->next = newnode;
}
count++;
}

void insertatpos(){
    int pos;
    int i = 1;
    newnode = (struct node*) malloc(sizeof(struct node));
    printf("Enter the position :");
    scanf("%d",&pos);
    if(pos<1|pos > count+1){
        printf("Invalid position\n");
        return;
    } 
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    if(pos == 1){
        newnode->next = head;
        head = newnode;
    }else{
        temp = head;
        while(i < pos-1){
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
    count++;
}
void display() {
    struct node *temp = head;
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\nTotal nodes: %d\n", count);
}

int main() {
    int choice = 1;
    while (choice) {
        insertatend();
        printf("Do you want to continue adding (1/0)? ");
        scanf("%d", &choice);
    }

    display();
    insertatBeg();
    display();
    insertatend();
    display();
    insertatpos();
    display();

    return 0;
}

