#include<stdio.h>
int A[2][2]={{3,5},{2,4}};
int det;


int main()
{   
    for(int i=0 ;i<2 ; i++)
    {
        for(int b=0 ; b<2 ; b++)
        {
            printf("|%d|\t",A[i][b]);
        }
        printf("\n");
    }
    det=(A[0][0] * A[1][1])-(A[1][0]*A[0][1]);
    printf("Matrisini determinanti=%d",det);
    

}