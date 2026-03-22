#include <stdio.h>

int main()
{
    int A[3] = {7,9,5};
    int B[3] = {2,4,1};
    int C[6];
    int i;
    
    for(i=0;i<3;i++)
    {
        C[2 * i] = A[i];
        C[2 * i + 1] = B[i];
    }
    
    for(i=0;i<6;i++)
    {
        printf("%d ",C[i]);
    }
}
