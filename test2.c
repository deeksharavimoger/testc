#include<stdio.h>
int main()
{
    int i,j,arry[20][20],at[20][20],row,col;
    printf("enter the vaue of row and col");
    scanf("%d%d",&row,&col);
    printf("\n enter %d values",row*col);

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&arry[i][j]);
        }
    }
    printf("original matrix:\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d\t",arry[i][j]);
        }
        printf("\n");
    }
    printf("finding transpose of matrix;\n");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            at[j][i]=arry[i][j];
        }
    }
    printf("transpose of matrix:\n");
    for(i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
            printf("%d\t",at[i][j]);
        }
        printf("\n");
    }
    return 0;
}