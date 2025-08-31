#include<stdio.h>

int decimaltoBinary(int decNo){
    int ans = 0;
    int pow = 1;
    while(decNo > 0){
        int rem = decNo % 2;
        decNo = decNo/2;
        ans += (rem*pow);
        pow = pow*10;
    }
    return ans;
}

int binarytoDecimal(int binNum){
    int ans = 0,pow = 1;
    while(binNum > 0){
        int rem = binNum%10;
        ans += (rem*pow);
        binNum /= 10;
        pow *= 2;
    }
    return ans;
}

int main(){
    // int decNo = 50;
    // for(int i=1;i<=10;i++){
    // printf("%d\n",decimaltoBinary(i));

    int binNum = 1010;
    printf("%d\n",binarytoDecimal(1010));
}

