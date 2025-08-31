#include<stdio.h>
int main(){
    // FILE *fptr;
    // fptr = fopen("NewTest.txt","r");
    // // fptr = fopen("NewTest.txt","w");//it will create newtest text file
    // if(fptr == NULL){
    //     printf("File doesn't exist\n");
    // } else {
    //     fclose(fptr);
    // }

    //reading from a file
    //FILE *fptr;
    // fptr = fopen("Test.txt","r");
    
    // char ch;
    // fscanf(fptr,"%c",&ch);//or fgetc(fptr);
    // printf("character = %c\n",ch);
    // fclose(fptr);

    //writing to a file
    //FILE *fptr;
    // fptr = fopen("Test.txt","w");
    // fprintf(fptr,"%c",'M');//or fputc('M',fptr);
    // fprintf(fptr,"%c",'A');
    // fprintf(fptr,"%c",'N');
    // fprintf(fptr,"%c",'G');
    // fprintf(fptr,"%c",'O');
    // fclose(fptr);


    //EOF(End of File)
    // FILE *fptr;
    // fptr = fopen("Test.txt","r");
    // char ch;
    // ch = fgetc(fptr);
    // while(ch != EOF){
    //     printf("%c",ch);
    //     ch = fgetc(fptr);
    // } 
    // printf("\n");
    // fclose(fptr);

    // FILE *fptr;
    // fptr = fopen("Test1.txt","r");
    // int n;
    // fscanf(fptr,"%d",&n);
    // printf("number = %d\n",n);
    // fscanf(fptr,"%d",&n);
    // printf("number = %d\n",n);
    // fscanf(fptr,"%d",&n);
    // printf("number = %d\n",n);
    // fscanf(fptr,"%d",&n);
    // printf("number = %d\n",n);
    // fscanf(fptr,"%d",&n);
    // printf("number = %d\n",n);
    // fclose(fptr);


    // FILE *fptr;
    // fptr = fopen("Student.txt","w");

    // char name[100];
    // int age;
    // float cgpa;

    // printf("Enter name : ");
    // scanf("%s",name);
    // printf("Enter age : ");
    // scanf("%d",&age);
    // printf("Enter cgpa : ");
    // scanf("%f",&cgpa);

    // fprintf(fptr,"%s\t",name);
    // fprintf(fptr,"%d\t",age);
    // fprintf(fptr,"%f\t",cgpa);

    // fclose(fptr);


    // FILE *fptr;
    // fptr = fopen("Odd.txt","w");

    // int n;
    // printf("Enter n : ");
    // scanf("%d",&n);

    // for(int i=1;i<=n;i++){
    //     if(i % 2 != 0){
    //         fprintf(fptr,"%d\n",i);
    //     }
    // }
    // fclose(fptr);

    FILE *fptr;
    fptr = fopen("Sum.txt","r");

    int a;
    fscanf(fptr,"%d",&a);
    int b;
    fscanf(fptr,"%d",&b);
    fclose(fptr);

    fptr = fopen("Sum.txt","w");
    fprintf(fptr,"%d",a+b);
    fclose(fptr);


   return 0;
}