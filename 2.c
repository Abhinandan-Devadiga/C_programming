#include<stdio.h>
#include<string.h>
int countZero(int num){
    int count0 = 0;
    while(num > 0){
        int rem = num%10;
        num = num/10;
        if(rem == 0){
           count0++;
        } 
    }

    return count0;
 
}

int countOne(int num){
    int count1 = 0;
    while(num>0){
        int rem = num%10;
        num /= 10;
        if(rem == 1){
            count1++;
        }
    }
    return count1;
}



int main(){

    int num;
    printf("Enter num : ");
    scanf("%d",&num);
    printf("No. of zero's : %d\n",countZero(num));
    printf("No. of one's : %d\n",countOne(num));


}