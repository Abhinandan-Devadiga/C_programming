#include<stdio.h>
void printHello(){
    printf("Hello\n");
}

void printGoodBye(){
    printf("Good Bye\n");
}

void India(){
    printf("Namaste\n");
}

void French(){
    printf("Bonjour\n");
}

int sum(int a, int b){
    return a + b;
}

float square(float side){
    return side*side;
}

float circle(float radius){
    return 3.14*radius*radius;
}

float rectangle(float a,float b){
    return a*b;
}

int main(){
    // printHello();
    // printGoodBye();

    // printf("Enter f for french & i for India :\n");
    // char ch;
    // scanf("%c",&ch);
    // if(ch == 'f'){
    //     French();
    // }
    // else if(ch == 'i'){
    //     India();
    // }
    // else{
    //     printf("Not valid\n");
    // }

    // int a,b;
    // printf("Enter a :");
    // scanf("%d",&a);
    // printf("Enter b :");
    // scanf("%d",&b);

    // int s  = sum(a,b);
    // printf("sum is %d\n",s);

     float a = 5.0;
     float b = 10.0;

     printf("Area of Rectangle is : %f\n",rectangle(a,b));
     printf("Area of Square is : %f\n",square(a));
     printf("Area of Circle is : %f\n",circle(a));
   


    return 0; 
}
