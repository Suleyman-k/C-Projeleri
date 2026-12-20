#include<stdio.h>
int K,sonuc=1;

int main()
{
    printf("Bir sayi giriniz=");
    scanf("%d",&K);
    for(int i=1;i<=K;i++)
    {
        sonuc=sonuc*i;
    }
    printf("Sonuc=%d",sonuc);
}