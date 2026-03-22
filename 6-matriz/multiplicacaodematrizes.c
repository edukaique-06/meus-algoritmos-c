#include <stdio.h>

int main()
{
    int mat_A[3][3];
    int mat_B[3][2];
    int mat_resultante[3][2];
    int i,j,k;
    
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&mat_A[i][j]);
        }
    }
    
    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&mat_B[i][j]);
        }
    }
    
    printf("\n");
    
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",mat_A[i][j]);
        }
        printf("\n");
    }
    
    printf("\n");
    
     for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",mat_B[i][j]);
        }
        printf("\n");
    }
    
    printf("\n");
    
    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            mat_resultante[i][j]= 0;
            for(k=0;k<3;k++)
            {
                mat_resultante[i][j] += mat_A[i][k] * mat_B[k][j];
            }
            printf("%d ",mat_resultante[i][j]);
        }
        printf("\n");
    }
}