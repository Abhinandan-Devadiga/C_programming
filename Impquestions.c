#include<stdio.h>
#include<string.h>
int sumofDigits(int num){
    int sum = 0;
    if(num < 0){
        num = -num;
    }
    while(num != 0){
        sum += num%10;
        num /= 10;
    }
    return sum;
}

int reverseInteger(int num){
    int rev = 0;
    int sign = (num < 0)?-1:1;
    num = num*sign;

    while(num != 0){
        rev = (rev*10) + (num%10);
        num = num/10;
    }
    rev = rev*sign;
    return rev;
}

void  reverseString(char str[],int len){
    int i=0;
    int j=len-1;
    while(i<j){
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

void swap(int a,int b){
    //addition and subtraction
    // a = a - b;
    // b = a + b;
    // a = b - a;

    //using xor
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("a = %d,b = %d\n",a,b);

}

int setBit(int num,int pos){
    return num | (1 << pos);
}

int resetBit(int num,int pos){
    return num & ~(1 << pos);
}

int ispowerofTwo(int num){
    if(num < 0){
        return 0;
    } else{
        return (num & (num - 1)) == 0;//for all the powers of 2 it gives 0
    }
}

int toggleBit(int num,int pos){
    return num ^ (1 << pos);
}

int main(){

    // int  n;
    // printf("Enter n : ");
    // scanf("%d",&n);

    // if(n >= 10 && n <= 99 || n <= -10 && n >= -99){
    //     printf("2 digit no.\n");
    // }
    // else{
    //     printf("Not a no.\n");
    // }
    
    // int num = 1234;
    // printf("sum = %d\n",sumofDigits(num));

    // int num = 1234;
    // printf("reverse = %d\n",reverseInteger(num));

    // char str[100];
    // printf("Enter string to reverse:\n");
    // scanf("%s",str);
    // int len = strlen(str);
    // reverseString(str,len);
    // printf("Reversed string : %s\n",str);

    // int x= 6,y=8;
    // swap(x,y);

    // int num,pos,choice,result;
    // printf("Enter num : ");
    // scanf("%d",&num);
    // printf("Enter bit position (0 = rightmost) : ");
    // scanf("%d",&pos);
    // printf("Enter choice 1:SET A BIT 2:RESET A BIT : ");
    // scanf("%d",&choice);

    // if(choice == 1){
    //     result = setBit(num,pos);
    //     printf("AFTER SET = %d",result);
    // } else if(choice == 2){
    //     result = resetBit(num,pos);
    //     printf("AFTER RESET = %d",result);
    // } else{
    //     printf("Invalid choice\n");
    // }

    // int num;
    // printf("Enter num : ");
    // scanf("%d",&num);

    // if(ispowerofTwo(num)){
    //     printf("%d is a power of 2\n",num);
    // } else {
    //     printf("%d is not a power of 2\n",num);
    // }


    int num,pos,result;
    printf("Enter num : ");
    scanf("%d",&num);
    printf("Enter bit position (0-based) : ");
    scanf("%d",&pos);
    
    result = toggleBit(num,pos);

    printf("Number after toggling a bit %d : %d\n",pos,result);









    return 0;
}