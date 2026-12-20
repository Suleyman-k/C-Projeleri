#include<stdio.h>
int N;

int main()
{
    printf("NxN olacak şekilde N'i giriniz:");
    scanf("%d",&N);
    int A[N][N];
    for(int i=0 ; i<N ; i++)
    {
        for(int k=0 ; k<N ; k++)
        {
            if(i==k)
            {
                A[i][k]=1;
            }
            else
            {
                A[i][k]=0;
            }

        }
    }
    for(int a=0 ; a<N ; a++)
    {
        for(int b=0 ; b<N ;b++)
        {
            printf("%d ",A[a][b]);
        }
        printf("\n");
    }
}