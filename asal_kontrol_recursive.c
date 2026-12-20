#include <stdio.h>
int asal_kontrol(int N, int m)
{
    if (N < 2) 
    {
        return 0;
    }
    if (m * m > N) 
    {
        return 1;
    }
    if (N % m == 0)
    {
        return 0;
    }

    return asal_kontrol(N, m + 1);
}

int main()
{
    int N;
    printf("Bir sayi giriniz: ");
    scanf("%d", &N);
    if(asal_kontrol(N, 2) == 1)
        printf("Sonuc: 1 (Sayi Asaldir)");
    else
        printf("Sonuc: 0 (Sayi Asal Degildir)");
        
    return 0;
}