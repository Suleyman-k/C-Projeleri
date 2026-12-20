#include<stdio.h>
int k=0,m=0,i,N;

int main()
{   printf("Eleman sayisi giriniz:");
    scanf("%d",&N);
    int A[N];
    int tekdizi[N];
    int ciftdizi[N];
    for(i=0;i<N;i++)            //elemanlar alındı
    {   printf("%d. eleman",i);
        scanf("%d",&A[i]);
    }
    for(i=0;i<N;i++)
    {
        if(A[i]%2==0)
        { 
            ciftdizi[k]=A[i];
            k=k+1;
        }
        else
        {
            tekdizi[m]=A[i];
            m=m+1;
        }
    }
    for(i=0;i<k;i++)
    {
        printf("%d ",ciftdizi[i]);
    }
    printf("\n");
    for(i=0;i<m;i++)
    {
        printf("%d ",tekdizi[i]);
    }

}
