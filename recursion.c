#include<stdio.h>
//recursive function
int sum(int n){
    if(n == 1){
        return 1;
    }
    int sumNm1 = sum(n-1);
    int sumN = sumNm1 + n;
    return sumN;
}

int fact(int n){
    if(n == 0){
       return 1;
    }
    int fact1 = fact(n-1)*n;
    return fact1;
}

float convertTemp(float cel){
    float far = cel*(9.0/5.0)+32;
    return far;
}

int percentage(int science,int math,int sans){
    return ((science+math+sans)/3);
}

int fib(int n){
    if(n == 0){
        return 0;
    }
    if(n == 1){
        return 1;
    }
    return fib(n-1)+fib(n-2);
}

int main(){
    // printf("Sum is %d",sum(5));
    // printf("Factorial is %d",fact(5));
    // printf("far : %f",convertTemp(32));

    // int sci = 98;
    // int math =99;
    // int sans = 99;
    // printf("Percentage is %d ",percentage(sci,math,sans));

    // printf("%d",fib(6));

    return 0;

}