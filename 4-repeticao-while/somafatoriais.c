#include <stdio.h>

int main()
{
    int n1,n2;
    
    while(scanf("%d%d",&n1,&n2)!= EOF)
    {
        long long fatn1 = 1;
        long long fatn2 = 1;
        long long i;
        long long somafatoriais;
        
        for(i=1;i<=n1;i++)
        {
            fatn1 *= i;
        }
        
        for(i=1;i<=n2;i++)
        {
            fatn2 *= i;
        }
        
        somafatoriais = fatn1 + fatn2;
        printf("%lld\n",somafatoriais);
    }
}