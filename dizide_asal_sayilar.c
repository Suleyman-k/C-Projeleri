#include <stdlib.h>
#include <stdio.h>
int N;
int asal_sayi(int a)
{
if (a < 2) return 0;                     // 0 ve 1 asal olmadığı için

    for (int i = 2; i < a; i++)       // 2den kendine kadar devam ediyor ve kontrol ediyor
    {
        if (a % i == 0)
        {
            return 0; 
        } 
    }
    return 1;
}
void asal_dizi(int N,int A[])   
{
    int a;
    int B[N];
    int s =0;
    for(int i=0 ; i<N ; i++)    
    {
        a=A[i];
        asal_sayi(a);            // asal olan değeri B dizisinin içine atarak yazdıran void
        if(asal_sayi(a)==1)
        {
            B[s]=a;
            printf("|%d| ", B[s]);
            s=s+1;
        }
    }
}

int main()
{
    printf("Eleman sayisini giriniz");
    scanf("%d",&N);
    int A[N];
    for(int i=0 ; i<N ; i++)
    {
        printf("%d . elemani giriniz",i+1);  // fonksonlar için kullanılan değerleri alıyorum ve fonksiyonu çağırıyorum
        scanf("%d",&A[i]);

    }     
    asal_dizi(N,A);

}
