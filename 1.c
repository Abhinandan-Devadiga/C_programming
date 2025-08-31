#include<stdio.h>
#include<string.h>
#include<math.h>
#define N 5
int stack[N];
int top = -1;
void push(){
    int x;
    printf("Enter num :");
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
    }else{
        item = stack[top];
        top--;
        printf("%d\n",item);
    }
}

void peek(){
    if(top == -1){
        printf("Stack is empty\n");
    }else{
        printf("%d\n",stack[top]);
    }
}

void display(){
    if(top == -1){
        printf("Stack is empty\n");
    } else{
        for(int i=top;i>=0;i--){
            printf("%d ",stack[i]);
        }
    }
}

int queue[N];
int front = -1;
int rear = -1;

void enqueue(int x){
     if(rear == N-1){
        printf("Overflow");
     } else if(front == -1 && rear == -1){
        front = rear = 0;
        queue[rear] = x;
     } else{
        rear++;
        queue[rear] = x;
     }
}

void dequeue(){
    if(front == -1 && rear == -1){
        printf("Underflow");
    } else if(front == rear){
        front = rear = -1;
    } else{
        printf("%d\n",queue[front]);
        front++;
    }
}

void peek2(){
    if(front == -1 && rear == -1){
        printf("queue is empty\n");
    } else{
        printf("%d\n",queue[front]);
    }
}

void display2(){
    if(front == -1 && rear == -1){
        printf("queue is empty\n");
    } else{
        for(int i=front;i<rear+1;i++){
            printf("%d ",queue[i]);
        }
    }

}

void enqueueCir(int x){
    if(front == -1 && rear == -1){
        front = rear = 0;
        queue[rear] = x;
     } else if(((rear+1)%N) == front){
        printf("Queue is full");
     } else {
        rear = (rear+1)%N;
        queue[rear] = x;
     }
}

void dequeueCir(){
    if(front == -1 && rear == -1){
        printf("Queue is empty");
    } else if(front == rear){
        front = rear = -1;
    } else{
        printf("%d\n",queue[front]);
        front = (front+1)%N;
    }
}

void displayCir(){
    int i=front;
    if(front == -1 && rear == -1){
        printf("Queue is empty");
    } else{
        printf("Queue :");
        while(i != rear){
            printf("%d",queue[i]);
            i = (i+1)%N;
        }
        printf("%d",queue[rear]);
    }

}

int sum(int n){
    int s = 0;
    for(int i=1;i<=n;i++){
       s = s+i;
    }
    return s;
}

int sum2(int n){
    if(n == 1){
        return 1;
    }
    return sum(n-1)+n;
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

int sumofDigits(int num){
    int sum = 0;
    while(num != 0){
        sum = sum+(num%10);
        num = num/10;
    }
    return sum;
}

void swap(int a,int b){
    // int temp = a;
    // a = b;
    // b = temp;

    // a = a^b;
    // b = a^b;
    // a = a^b;

    a = a - b;
    b = a + b;
    a = b - a;
    printf("a = %d,b = %d\n",a,b);
}

int countOdd(int arr[],int num){
    int count = 0;
    for(int i=0;i<num;i++){
        if(arr[i]%2!= 0){
          count++;
        }
    }
    return count;
}

int reverse(int arr[],int n){
    for(int i=0;i<n/2;i++){
        int firstVal = arr[i];
        int secVal = arr[n-i-1];
        arr[i] = secVal;
        arr[n-i-1] = firstVal;
    }
}

void printArray(int arr[],int n){
     for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int length(char str[]){
    int count = 0;
    for(int i=0;str[i] != '\0';i++){
        count++;
    }
    return count;
}

void stringatend(char str[]){
    char end[] = "123";
    char newstr[200];

    strcpy(newstr,str);
    strcat(newstr,end);
    puts(newstr);
}

void slice(char str[],int n,int m){
    char newstr[100];
    int j=0;
    for(int i=n;i<=m;i++,j++){
        newstr[j] = str[i];
    }
    newstr[j] = '\0';
    puts(newstr); 
}

int vowels(char str[],int n){
    int count = 0;
    for(int i=0;str[i] != '\0';i++){
        if(str[i] == 'a'||str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u'){
            count++;
        }
    }
    return count;
}

void checkStr(char str[],int n,char ch){
    for(int i=0;str[i]!='\0';i++){
        if(str[i] == ch){
            printf("present\n");
            return;
        }
    }
    printf("Not present\n");
}

void linearSearch(int arr[],int n,int data){
    for(int i=0;i<n;i++){
        if(arr[i] == data){
            printf("present");
            return;
        }
    }
    printf("not present");
}

int binarySearch(int arr[],int n,int target){
    int start = 0;
    int end = n-1;
    while(start<=end){
        int mid = start+(end-start)/2;
        if(target > arr[mid]){
            start = mid + 1;
        } else if(target < arr[mid]){
            end = mid - 1;
        } else{
            return mid;
        }
    }
    return -1;
}

void bubbleSort(int arr[],int n){
    // bool isSwap = false;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                //isSwap = true;
            }
        }
    }
    // if(isSwap){
    //     return;
    // }

}


void selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int smallestIndex = i;
        for(int j=i+1;j<n;j++){
            if(arr[j] < arr[smallestIndex]){
                smallestIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smallestIndex];
        arr[smallestIndex] = temp;
    }
}

void insertionsort(int arr[],int n){
    for(int i=1;i<n;i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev >= 0 && arr[prev] > curr){
            arr[prev + 1] = arr[prev];
            prev--;
        }
        arr[prev + 1] = curr;
    }
}

int reverseInteger(int num){
    int rev = 0;
    int sign = (num<0)?-1:1;
    num = num*sign;
    while(num != 0){
        rev = (rev*10)+(num%10);
        num = num/10;
    }
    rev = rev*sign;
    return rev;
}

void reverseString(char str[],int len){
    int i=0;
    int j = len-1;
    while(i<j){
        int temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

void palindrome(char str[]){
    int start = 0;
    int end= strlen(str)-1;
    while(start < end){
        if(str[start++] != str[end--]){
            printf("Not a palindrome\n");
            return;
        }
    }
    printf("Palindrome\n");
}

int countDigits(int n){
    int count = 0;
    while(n != 0){
        count++;
        n /= 10;
    }
    return count;
}

int findsubStr(char str[],char substr[]){
    int i,j;
    int n = strlen(str);
    int m = strlen(substr);

    for(int i=0;i<n-m;i++){
        for(j=0;j<m;j++){
            if(str[i+j] != substr[j]){
                break;
            }
        }
        if(j == m){
            return i;
        }
    }
    return -1;
}

int main(){
    // for(char ch = 'a';ch <= 'z';ch++ ){
    //     printf("%c ",ch);
    // }
    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // printf("%d ",sum(n));
    // for(int i=n;i>=1;i--){
    //     printf("%d ",i);
    // }
    
    // int n;
    // do{
    //     if(n %7 ==0){
    //         break;
    //     }
    //     printf("Enter n:");
    //     scanf("%d",&n);
    //     printf("%d",n);
    // }while(1);
    // printf("Thank you\n");
    

    // for(int i=5;i<=50;i++){
    //     if(i%2 == 0){
    //         continue;
    //     }
    //     printf("%d ",i);
    // }

    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // int fact = 1;
    // for(int i=1;i<=n;i++){
    //     fact = fact*i;
    // }
    // printf("%d",fact);
    
    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         printf("* ",i);
    //     }
    //     printf("\n");
    // }

    // int n,i,isPrime = 1;
    // printf("Enter n :");
    // scanf("%d",&n);

    // if(n <= 1){
    //     isPrime = 0;
    // } else{
    //     for(int i=2;i<=n/2;i++){
    //        if(n%i == 0){
    //         isPrime = 0;
    //         break;
    //        }
    //     }
    // }

    // if(isPrime){
    //     printf("%d is a prime no.",n);
    // } else{
    //     printf("Not a prime no.");
    // }
    
    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // printf("%d",sum2(n));

    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // printf("%d",sumofDigits(n));


    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // printf("%d",fib(n));
    

    // int x=2,y=3;
    // swap(x,y);

    // int arr[] = {1,2,3,4,5,6,7,8,9};
    // // printf("%d",countOdd(arr,10));
    // reverse(arr,9);
    // printArray(arr,9);

    // int n;
    // printf("Enter n :");
    // scanf("%d",&n);
    // int fib[n];
    // fib[0] = 0;
    // fib[1] = 1;
    // for(int i=2;i<=n;i++){
    //     fib[i] = fib[i-1]+fib[i-2];
    //     printf("%d ",fib[i]);
    // }

    // char str[] = "abhinandan";
    // printf("%d",length(str));
    // stringatend(str);

    // int n =4,m = 7;
    // slice(str,n,m);

    // printf("%d",vowels(str,10));

    // char ch = 'd';
    // checkStr(str,10,ch);
    

    // int arr[] = {10,20,30,40,50};
    // int n = 5;
    // int data = 60;
    // linearSearch(arr,n,data);
    // int target = 40;
    // printf("index = %d",binarySearch(arr,n,target));

    // int arr[] = {2,3,1,5,6,4,7};
    // int n = 7;
    // bubbleSort(arr,7);
    // printArray(arr,7);

    // selectionsort(arr,7);
    // printArray(arr,7);

    // insertionsort(arr,7);
    // printArray(arr,7);
    

    // int decNo=40;
    // int ans = 0;
    // int pow = 1;
    // while(decNo>0){
    //     int rem = decNo%2;
    //     decNo = decNo/2;
    //     ans += (rem*pow);
    //     pow *= 10;
    // }
    // printf("%d",ans);

    // int binNo = 10110;
    // int ans = 0;
    // int pow = 1;
    // while(binNo>0){
    //     int rem = binNo%10;
    //     binNo /= 10;
    //     ans += (rem*pow);
    //     pow *= 2;
    // }
    // printf("%d",ans);

    // int num = 5782;
    // printf("%d",reverseInteger(num));

    // char str[100];
    // printf("Enter string :");
    // scanf("%s",str);
    // int len = strlen(str);
    // reverseString(str,len);
    // printf("reversed = %s",str);

    // push();
    // push();
    // push();
    // display();
    // pop();
    // peek();
    // display();

    // enqueue(2);
    // enqueue(5);
    // enqueue(-1);
    // display2();
    // peek2();
    // dequeue();
    // peek2();
    // display2();

    // char str[] = "racecar";
    // palindrome(str);


    // int n;
    // printf("Enter number :");
    // scanf("%d",&n);

    // int var = n;
    // int sum = 0;

    // int D = countDigits(n);

    // while(n>0){
    //     int rem = n % 10;
    //     sum += pow(rem,D);
    //     n /= 10;
    // }

    // if(var == sum){
    //     printf("%d is a Armstrong no.\n",var);
    // } else{
    //     printf("%d is not a Armstrong no.\n",var);
    // }

    char str[] ="Abhinandan";
    char substr[] = "nan";
    int index = findsubStr(str,substr);

    if(index != -1){
        printf("found at index %d",index);
    } else{
        printf("Not found\n");
    }

    return 0;
}