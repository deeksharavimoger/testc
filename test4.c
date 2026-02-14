#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,root1,root2,disc,real_part,imag_part;
    printf("enter the values of coefficients a,b,c");
    scanf("%f%f%f",&a,&b,&c);

    if(a!=0)
    {
       disc=b*b-(4*a*c);
       if(disc==0)
       {
            root1=root2=-b/(2*a);
            printf("roots are equal and real");
            printf("root1=%.2f\n",root1);
            printf("root2=%.2f\n",root2);
       }
       else if(disc>0)
       {
            root1=(-b+sqrt(disc))/(2*a);
            root2=(-b-sqrt(disc))/(2*a);
            printf("roots are real and distinct");
            printf("root1=%.2f\n",root1);
            printf("root2=%.2f\n",root2);
       }
       else
       {
            real_part=-b/(2*a);
            imag_part=sqrt((fabs(disc))/(2*a));
            printf("roots are imaginary\ns");
            printf("root1=%.2f+i%.2f\n",real_part,imag_part);
            printf("root2=%.2f-i%.2f\n",real_part,imag_part);
       }
    }
    else
    {
        printf("Invalid input");
    }
    return 0; 
}