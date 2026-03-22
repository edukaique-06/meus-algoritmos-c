#include <stdio.h>

int main()
{
    int A[3] = {6,3,5};
    int B[3] = {2,4,6};
    int C[6];
    int i;
    
    for(i=0;i<3;i++)
    {
        if(A[i]>B[i])
        {
            C[2 * i] = B[i];
            C[2 * i + 1] = A[i];
        }
        else
        {
            C[2 * i] = A[i];
            C[2 * i + 1] = B[i];
        }
    }
    
    for(i=0;i<6;i++)
    {
        printf("%d ",C[i]);
    }
}
