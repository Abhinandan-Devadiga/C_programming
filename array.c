#include<stdio.h>
#include<string.h>
void printNumbers(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int countOdd(int arr[],int n){
    int count = 0;
    for(int i = 0;i < n;i++){
        if(arr[i] % 2 != 0){
            count++;
        }
    }
    return count;
}

int reverseArray(int arr[],int n){
    for(int i = 0;i < n/2;i++){
         int firstVal = arr[i];
         int secondVal = arr[n-i-1];
         arr[i] = secondVal;
         arr[n-i-1] = firstVal;
}
}

// void printArray(int arr[],int n){
//      for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//      }
//      printf("\n");
// }


void storeTable(int arr[][10],int n,int m,int number){
    for(int i=0;i<m;i++){
        arr[n][i] = number * (i+1);
    }
}

int countNumbers(int arr[],int n,int x){
    int count = 0;
    for(int i=0;i<n;i++){
        if(arr[i] == x){
            count++;
        }
    }
    return count;
}

int largest(int arr[],int n){
    int largestNo = arr[0];
    for(int i=1;i<n;i++){
        if(arr[i] > largestNo){
            largestNo = arr[i];
        }
    }
    return largestNo;
}

int insertEle(int arr[],int *size,int ele){
    arr[*size] = ele;
    (*size)++;
}

void printArray(int arr[],int size){
     for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
     }
     printf("\n");
}

void printReverse(int arr[], int size) {
    for (int i = size - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int findMax(int *a,int *b){
    if(*a > *b){
        printf("Largest\n");
    }
    else{
        printf("Not\n");
    }
}

void printAlphabet(){
    char alphabet[26];
    char *ptr = alphabet;

    for(int i=0;i<26;i++){
        *(ptr+i) = 'A'+ i;
    }

    for(int i=0;i<26;i++){
        printf("%c ",*(ptr+i));
    }
    printf("\n");
}

void upperVowels(char arr[],int n){
    for(int i=0;i<n;i++){
        arr[i] = arr[i] - 32;
        printf("%c",arr[i]);
    }
}

void blankSpaces(char str[],int n){
    for(int i=0;i<n;i++){
        if(str[i] == ' '){
            
        }
    }
}
int main(){
    // float price[3];
    // printf("Enter items :");
    // scanf("%f",&price[0]);
    // scanf("%f",&price[1]);
    // scanf("%f",&price[2]);

    // printf("Cost 1 = %f\n",(price[0]*0.18)+price[0]);
    // printf("Cost 2 = %f\n",(price[1]*0.18)+price[1]);
    // printf("Cost 3 = %f\n",(price[2]*0.18)+price[2]);

    // int arr[] = {1,2,3,4,5,6};
    // printNumbers(arr,6);

    // int arr[] = {1,2,3,4,5,7};
    // printf("Odd count = %d\n",countOdd(arr,6));

    // int arr[] = {1,2,3,4,5,6};
    // reverseArray(arr,6);
    // printArray(arr,6);

    // int n;
    // printf("Enter n(n>2) :");
    // scanf("%d",&n);

    // int fib[n];
    // fib[0] = 0;
    // fib[1] = 1;
    // for(int i = 2;i<n;i++){
    //     fib[i] = fib[i-1]+fib[i-2];
    //     printf("%d ",fib[i]);
    // }
    // printf("\n");
    
    // int tables[2][10];
    // storeTable(tables,0,10,2);
    // storeTable(tables,1,10,3);
    
    // for(int i=0;i<10;i++){
    //     printf("%d ",tables[0][i]);
    // }
    // printf("\n");
    // for(int i=0;i<10;i++){
    //     printf("%d ",tables[1][i]);
    // }
    // printf("\n");
    
    // int arr[] = {1,2,3,3,4,6,5,7,8,3};
    // int a = 3;
    // printf("Count = %d",countNumbers(arr,10,a));
    
    // int arr[] = {1,2,3,3,9,6,5,7,8,10};
    // printf("Largest No. = %d\n",largest(arr,10));

    
    // int arr[100] = {1, 2, 3, 4, 5};
    // int size = 5;
    // int ele = 10;

    // insertEle(arr, &size, ele);

    // printf("Array after inserting %d at the end:\n", ele);
    // printArray(arr, size);

    // int arr[] = {1, 2, 3, 4, 5};
    // int size = sizeof(arr) / sizeof(arr[0]);
    // printReverse(arr, size);

    // int x=10,y=7;
    // findMax(&x,&y);

    // printAlphabet();

    // char arr[] = {'a','e','i','o','u'};
    // upperVowels(arr,5);

    char str[] = "Hello World";
    blankSpaces(str,11);



    return 0;

}