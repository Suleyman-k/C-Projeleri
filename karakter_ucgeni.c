#include<stdio.h>
char yildiz;
int satir;
int i,k;

int main()
{   printf("Istediginiz sekli giriniz");
    scanf("%c",&yildiz);
    printf("Satir sayisini giriniz");
    scanf("%d",&satir);
    for(i=1;i<=satir;i++)
    {
        for(k=1;k<=i;k++){
        printf("%c",yildiz);
        }
        printf("\n");
    }



return 0;
}