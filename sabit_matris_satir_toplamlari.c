#include<stdio.h>
int A[2][4]={{10,20,30,40},{5,15,25,35}};



int main()
{
    for(int i=0 ; i<2; i++)
    {
        int satirtop= 0;
        for(int k=0 ; k<4; k++)
        {
            satirtop=satirtop+A[i][k];
        }
        printf("%d. satirin elemanlari top=%d\n",i+1,satirtop);

    }

}