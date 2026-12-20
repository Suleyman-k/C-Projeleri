#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    int sayi[4][5];
    srand(time(NULL));     //rand tek başına kullanıldığında farklı değerler vermez

    for(int i = 0; i<4;i++)
    {
        for(int j=0;j<5;j++ )
        {
            sayi[i][j]=rand()%68;
            printf("%d\t",sayi[i][j]);
        }
        printf("\n");
    }
    return 0;
}
