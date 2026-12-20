#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int asalk(int sayi,int a)
{
    if(sayi==a)
    {
        return 1;
    }
    if(sayi%a==0 || sayi==1)
    {
        return 0;
    }
    return asalk(sayi,a+1);
}
    int main()
    {
        srand(time(NULL));
        int sayi=rand()%100+1;
        printf("%d\n",sayi);
        if(asalk(sayi,2)==0)
        {
            printf ("Asal değil");
        }
        else
        {
            printf("Asal");
        }
    }
