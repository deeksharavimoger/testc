#include<stdio.h>
int main()
{
       int marks;
       printf("\n Enter the marks of students\n ");
       scanf("%d",&marks);

       if(marks>=90)
       {
            printf("Grade A");
        
       }
       else if(marks>=75)
       {
            printf("grade b");
        
       }
       else if(marks>=60)
       {
            printf("grade c");
       }
       else if(marks>=50)
       {
            printf("grade d");
       }
       else
       {
            printf("grade f");
       }
       printf("hello github\n");
       
       return 0;
}