#include<stdio.h>
int N;

int main()
{
    printf("Kac yildiz olacak");
    scanf("%d",&N);
    for(int i=1;i<=N;i++)
    {
        for(int k=1;k<=i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int i=N;i>0;i--)
    {
        for(int k=1;k<i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
}