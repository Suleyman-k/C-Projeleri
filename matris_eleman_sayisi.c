#include<stdio.h> // kullanıcıdan matris alıp elemanların sayısını yazdırma
int N,M,i,k;

int main()
{   printf("Satir sayisini giriniz=");   
    scanf("%d",&M);
    printf("Sutun sayisini giriniz=");
    scanf("%d",&N);
    int A[M][N];
    for(i=0 ;i<M ; i++ )
    {
        for(k=0 ; k<N  ; k++)
        {
            printf("A [%d][%d] elemanini giriniz:",i,k);   // elemanları alıyorum
            scanf("%d",&A[i][k]);
        }
    }
    printf("Matrisiniz:\n");
    for(i=0 ;i<M ; i++ )
    {
        for(k=0 ; k<N  ; k++)
        {
            printf("A[%d][%d]= %d\t",i,k,A[i][k]);   // matris yazdırma
        }
    printf("\n");
    }
    for(i=0 ; i<M ; i++)
    {
        for(k=0 ; k<N ; k++)
        {   
            int kontrol=0;          // aynı sayının tekrar sayılmaması için konrol ediyorum
            for(int p =0 ; p<M ; p++)
            {
                for(int z=0 ; z<N ; z++)
                {
                    if(p==i && z==k)
                    {
                    break;
                    }
                    if(A[i][k]==A[p][z])
                    {
                        kontrol =+1;
                    }
                }
                if(p==i)
                {
                    break;
                }
            }
            if(kontrol==0)
            {
            int adet = 0;
            for(int a=0 ; a<M ; a++)
            {
                for(int b=0 ; b<N ; b++)   /// elemanların tekrar sayısını buluyorum
                {
                    if(A[i][k]==A[a][b])
                    {
                        adet = adet +1;
                    }
                }
            }
            printf("%d elemanindan %d adet var\n",A[i][k],adet);
            }
        }
    }
    
}