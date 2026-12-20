#include<stdio.h>
int A[2][4]={{10,20,30,40},{5,15,25,35}};

int main()
{
    int enbuyuk= A[0][0];
    int enkucuk= A[0][0];
    for(int i=0 ; i<2; i++)
    {
        for(int k=0 ; k<4; k++)
        {
            if(A[i][k]>enbuyuk)
            {
                enbuyuk=A[i][k];
            }
            else if(A[i][k]<enkucuk)
            {
                enkucuk=A[i][k];
            }
        }
    }
    printf("En kucuk=%d,En buyuk=%d",enkucuk,enbuyuk);

}