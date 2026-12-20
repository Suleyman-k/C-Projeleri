#include<stdio.h>

void binary(int M)
{
    if(M>1)
    {
        binary (M/2);
    }
    printf("%d",M%2);
}
int M;
int main()
{
    printf("Bir sayi giriniz=");
    scanf("%d",&M);
    binary(M);

}