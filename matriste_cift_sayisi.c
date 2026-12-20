#include<stdio.h>
int A[2][4]={{10,20,30,40},{5,15,25,35}};
int sayac;

int main()
{
    for(int i=0 ; i<2; i++)
    {
        for(int k=0 ; k<4; k++)
        {
            if(A[i][k]%2==0)
            {
                printf("|%d|\n",A[i][k]);
                sayac=sayac+1;
            }
        }
    }
    printf("Cift sayi adedi=%d",sayac);

}