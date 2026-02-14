#include<stdio.h>
int main()
{
    int i,id,choice;
    int verified = 0;
    int panrecord[3]={1011,1022,1033};
    int aadharrecord[3]={2011,2022,2033};
    int apaarrecord[3]={3011,3022,3033};
    int drivingrecord[3]={4011,4022,4033};
    int passrecord[3]={5011,5022,5033};
    
    printf("KYC Verification system\n");
    printf("select id type to verify");
    printf("1.PAN NUMBER\n");
    printf("2.aadhar number\n");
    printf("3.apaar number\n");
    printf("4.driving license \n");
    printf("5.passport \n");

    printf("enter ur choice(1-5):\n");
    scanf("%d",&choice);
    printf("enter the id:\n");
    scanf("%d",&id);

    switch(choice)
    {
        case 1:
        for(i=0;i<3;i++)
        {
            if(id==panrecord[i])
            {
                verified=1;
                break;
            }
        }
        break;
        case 2:
        for(i=0;i<3;i++)
        {
            if(id==aadharrecord[i])
            {
                verified=1;
                break;
            }
        }
        break;
        case 3:
        for(i=0;i<3;i++)
        {
            if(id==apaarrecord[i])
            {
                verified=1;
                 break;
            }
        }
        break;
        case 4:
        for(i=0;i<3;i++)
        {
            if(id==drivingrecord[i])
            {
             verified=1;
             break;
            }
        }
        break;
        case 5:
        for(i=0;i<3;i++)
        {
            if(id==passrecord[i])
            {
                verified=1;
                 break;
            }
        }
        break;
    default:
        printf("invalid");
        return 0;
    }
    
        if(verified)
        {
            printf("Person is verified\n");
        }
        else
        {
            printf("Person is not verified\n");
        }
        return 0;
}

