#include<stdio.h>
//call by value
void square(int n){
    n = n*n;
    printf("square = %d\n",n);
}

//call by reference
void _square(int* n){
    *n = (*n)*(*n);
    printf("square = %d\n",*n);
}

//call by value
void swap(int a,int b){
    int t = a;
    a = b;
    b = t;
    printf("a = %d & b = %d\n",a,b);
}

//call by refrence
void _swap(int *a,int *b){
    int t = *a;
    *a = *b;
    *b = t;
    printf("a = %d & b = %d\n",*a,*b);
}

void doWork(int a,int b,int *sum,int *prod,int *avg){
    *sum = a+b;
    *prod = a*b;
    *avg = (a + b)/2;
}
int main(){
    // int x;
    // int *ptr;
    // ptr = &x;
    // *ptr = 0;

    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // *ptr += 5;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    // (*ptr)++;
    // printf("x = %d\n",x);
    // printf("*ptr = %d\n",*ptr);

    //pointer to pointer
    // int i = 5;
    // int *ptr = &i;
    // int **pptr = &ptr;

    // printf("%d\n",**pptr);

    // int number = 4;
    // square(number);
    // printf("number = %d\n",number);
    // _square(&number);
    // printf("number = %d\n",number);

    // int x=3,y = 5;
    // swap(x,y);
    // printf("x = %d & y = %d\n",x,y);

    // _swap(&x,&y);
    // printf("x = %d & y = %d\n",x,y);
    

    int a=3,b=5;
    int sum,prod,avg;
    doWork(a,b,&sum,&prod,&avg);
    printf("sum = %d ,prod = %d,avg = %d\n",sum,prod,avg);
    return 0;
}