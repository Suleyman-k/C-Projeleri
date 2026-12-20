#include<stdio.h>
int M[4];
int S,N=4,enbyk,enkck;
int main()
{
    printf("4 adet sayi giriniz");
    for(int i=0 ;i<N ;i++)
    {
        scanf("%d",&M[i]);
    }
    enbyk=M[0];
    enkck=M[0];
    for(int i=0;i<N;i++)
    {
        if(enbyk<M[i])
        {
            enbyk=M[i];
        }  
    }
    for(int i=0;i<N;i++)
    {
        if(enkck>M[i])
        {
            enkck=M[i];
        }  
    }
    printf("en buyuk=%d,en kucuk=%d",enbyk,enkck);
}