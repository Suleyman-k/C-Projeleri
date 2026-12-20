#include<stdio.h>
int M,N,B;
int kontrol=0;

int main()
{
    printf("Satir ve sutun sayisini giriniz:");
    scanf("%d %d",&N,&M);
    int A[N][M];
    for(int i=0 ;i<N ;i++)
    {
        for(int k=0 ; k<M ; k++)
        {
            printf("A[%d][%d] :",i,k);
            scanf("%d",&A[i][k]);
        }
    }
    printf("Konumunu istediğiniz sayiyi giriniz:");
    scanf("%d",&B);
    for(int i=0 ;i<N ;i++)
    {
       for(int k=0 ; k<M ; k++)
       {
            if(A[i][k]==B)
            {
                printf("A[%d][%d] konumundadir.",i,k);
                kontrol=1;
            }
        }
    }
    if(kontrol==0)
    {
        printf("Bu konum bulunamadi.");
    }
}
