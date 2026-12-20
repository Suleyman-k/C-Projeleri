#include<stdio.h>
int N;
int dizi_siralama(int N,int A[])
{
    int temp;
    int k=0;
    for(int i=0 ; i<N ;i++)
    {
        for(int j=i+1;j<=N ;j++)
        {
            k++;
            if(A[i]>A[j])
            {
                temp=A[i];
                A[i]=A[j];
                A[j]=temp;
            }
        }
    }
    //yazdırma
    for(int i=0;i<N;i++)
    {
        printf("A[%d]=%d\n",i,A[i]);
    }
    return k;
}

int main()
{   printf ("Dizi boyutu:");
    scanf("%d",&N);
    int A[N];
    for(int i=0 ; i<N ; i++)
    {
        printf("A[%d]=",i);
        scanf("%d",&A[i]);
    }
    printf("Islem sayisi=%d",dizi_siralama(N,A));

}