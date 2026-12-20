#include<stdio.h>
int N,M;
int maxmin(int A[],int N,int M)
{
    int enb=A[0];
    int enk=A[0];
    for(int i=0;i<N;i++)
    {
        if(A[i]>enb)
        {
            enb=A[i];
        }
        else if(A[i]<enk)
        {
            enk=A[i];
        }
    }
    if(M==1)
    {
        return enb;
    }
    else{
        return enk;
    }
}
int main()
{
    printf("Dizi boy");
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++)
    {
        printf("%d elemanini giriniz",i);
        scanf("%d",&A[i]);
    }
    printf("ENB=%d",maxmin(A,N,1));
    printf("ENK=%d",maxmin(A,N,31));

}