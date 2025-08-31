#include<stdio.h>
#include<string.h>
void printString(char arr[]){
    for(int i=0;arr[i]!='\0';i++){
        printf("%c",arr[i]);
    }
    printf("\n");
}

int countLength(char name[]){
    int count = 0;
    for(int i=0;name[i] != '\0';i++){
        count++;
    }
    return count-1;
}

void salting(char password[]){
    char salt[] = "123";
    char newPass[200];

    strcpy(newPass,password);
    strcat(newPass,salt);
    puts(newPass);

}

void slice(char str[],int n,int m){
    char newStr[100];
    int j=0;
    for(int i=n;i<=m;i++,j++){
        newStr[j] = str[i];
    }
    newStr[j] = '\0';
    puts(newStr);
}

int countVowels(char str[]){
    int count = 0;
    for(int i=0;str[i]!='\0';i++){
        if(str[i] == 'a'||str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u'){
            count++;
        }
    }
    return count;
}

void checkChar(char str[],char ch){
    for(int i=0;str[i] != '\0';i++){
        if(str[i] == ch){
            printf("present");
            return;
        }
    }
    printf("Not present");
}
int main(){
    // char firstName[] = "Abhi";
    // char lastName[] = "Devadiga";
    // printString(firstName);
    // printString(lastName);

    // char str[100];
    // //gets(str);
    // fgets(str,100,stdin);
    // puts(str);

    // char name[100];
    // fgets(name,100,stdin);
    // printf("Length is : %d",countLength(name));
     
    //strlen
    // char name[] = "Abhi";
    // int length = strlen(name);
    // printf("Length is : %d\n",length);

    //strcpy
    // char oldStr[] = "oldStr";
    // char newStr[] = "newStr";
    // strcpy(newStr,oldStr);
    // puts(newStr);

    //strcat
    // char firstStr[100] = "Abhi";
    // char secStr[] = "nandan";
    // strcat(firstStr,secStr);
    // puts(firstStr);
    // puts(secStr);

    //strcmp
    // char firstStr[] = "Apple";
    // char secStr[] = "Banana";
    // printf("%d",strcmp(firstStr,secStr));

    // char str[100];
    // char ch;
    // int i = 0;

    // while(ch != '\n'){
    //     scanf("%c",&ch);
    //     str[i] = ch;
    //     i++;
    // }
    // str[i] != '\0';
    // puts(str);

    // char password[100];
    // scanf("%s",&password);
    // salting(password);

    // char str[] = "HelloWorld";
    // slice(str,3,6);

    // char str[] = "abhinandan";
    // printf("vowels : %d",countVowels(str));

    char str[] = "HelloWorld";
    char ch = 'a';
    checkChar(str,ch);

   return 0;
}