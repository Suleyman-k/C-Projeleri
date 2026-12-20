#include<stdio.h>
int N;
int main()
{
    printf("Sayi giriniz:");
    scanf("%d",&N);
    char A[N][N];
    for(int i=0;i<N;i++)
    {
        for(int k=0;k<N-i;k++)
        {
            printf(" ");
        }
        for(int m=0;m<2*i+1;m++)
        {
            printf("*");
        }
        printf("\n");
    }
    
}