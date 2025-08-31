#include<stdio.h>
#include<string.h>
struct Student{
    char name[100];
    int roll;
    float cgpa;
};

struct address{
    int houseNo;
    int block;
    char city[100];
    char state[100];
};

void printAdd(struct address adds){
    printf("address is :  %d %d %s %s\n",adds.houseNo,adds.block,adds.city,adds.state);
}

struct vector{
    int x;
    int y;
};

void calcSum(struct vector v1,struct vector v2,struct vector sum){
    sum.x = v1.x+v2.x;
    sum.y = v1.y+v2.y;
    
    printf("sum of x : %d\n",sum.x);
    printf("sum of y : %d\n",sum.y);
}

struct complex{
    int real;
    int img;
} ;

typedef struct BankAccount{
    int accountNo;
    char name[100];
} acc;

int main(){
//    struct Student s1;
//    strcpy(s1.name,"Abhi");
//    s1.roll = 1;
//    s1.cgpa = 9.5;
   
//    printf("Student name = %s\n",s1.name);
//    printf("Student roll:%d\n",s1.roll);
//    printf("Student cgpa : %f\n",s1.cgpa);

//    struct Student s2;
//    strcpy(s2.name,"Sachin");
//    s2.roll = 10;
//    s2.cgpa = 9.4;
   
//    printf("Student name = %s\n",s2.name);
//    printf("Student roll:%d\n",s2.roll);
//    printf("Student cgpa : %f\n",s2.cgpa);

//    struct address adds[5];
//    //input
//    printf("Enter for person 1: ");
//    scanf("%d",&adds[0].houseNo);
//    scanf("%d",&adds[0].block);
//    scanf("%s",&adds[0].city);
//    scanf("%s",&adds[0].state);

//    printf("Enter for person 2: ");
//    scanf("%d",&adds[1].houseNo);
//    scanf("%d",&adds[1].block);
//    scanf("%s",&adds[1].city);
//    scanf("%s",&adds[1].state);

//    printf("Enter for person 3: ");
//    scanf("%d",&adds[2].houseNo);
//    scanf("%d",&adds[2].block);
//    scanf("%s",&adds[2].city);
//    scanf("%s",&adds[2].state);

//    printf("Enter for person 4: ");
//    scanf("%d",&adds[3].houseNo);
//    scanf("%d",&adds[3].block);
//    scanf("%s",&adds[3].city);
//    scanf("%s",&adds[3].state);

//    printf("Enter for person 5: ");
//    scanf("%d",&adds[4].houseNo);
//    scanf("%d",&adds[4].block);
//    scanf("%s",&adds[4].city);
//    scanf("%s",&adds[4].state);

//    printAdd(adds[0]);
//    printAdd(adds[1]);
//    printAdd(adds[2]);
//    printAdd(adds[3]);
//    printAdd(adds[4]);

   
    // struct vector v1 = {5,10};
    // struct vector v2 = {3,7};
    // struct vector sum = {0};

    // calcSum(v1,v2,sum);


    // struct complex no1 = {5,8};
    // struct complex *ptr = &no1;
    // printf("real part = %d\n",ptr -> real);
    // printf("img part = %d\n",ptr -> img);

    acc acc1 = {123,"abhi"};
    acc acc2 = {124,"nandan"};
    acc acc3 = {125,"sachin"};

    printf("acc no = %d\n",acc1.accountNo);
    printf("name = %s\n",acc1.name);


 return 0;
}