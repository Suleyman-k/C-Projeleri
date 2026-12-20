#include<stdio.h>
int boy;
int B;
int satir_top(int N,int A[N][N],int B)
{
    int sonuc=0;
    for(int i=0;i<N;i++)
    {
        for(int k=0;k<N;k++)
        {
            if(i==B)
            {
                sonuc=sonuc+A[i][k];
            }
        }
    }
    return sonuc;
}

int main()
{
    printf("Matris boy=");
    scanf("%d",&boy);
    int A[boy][boy];
    for(int i=0;i<boy;i++)
    {
        for(int k=0;k<boy;k++)
        {
            printf("[%d].[%d]. eleman=",i,k);
            scanf("%d",&A[i][k]);
        }
    }
    printf("Hangi satir toplami istersin");
    scanf("%d",&B);
    printf("%d satirinin toplami=%d",B,satir_top(boy,A,B));


}