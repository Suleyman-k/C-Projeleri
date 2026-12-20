#include<stdio.h>
char A[5]={'a','3','h','7','4'};
char don(char A[],int s)
{
    int B[5];
    for(int i=0;i<5;i++)
    {
        if(A[i]>='a' && A[i]<='z')
        {
            B[i]='1';
        }
        else
        {
            B[i]='0';
        }
    }
    return  B[s];
}

int main()
{
    for(int i=0;i<5;i++)
    {
        printf("%c",don(A,i));
    }
    
}