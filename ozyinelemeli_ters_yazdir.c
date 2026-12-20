#include<stdio.h>
int A[5]={1,2,3,4,5};
void trs_cevirme(int A[],int son)
{
    if(son>=0)
    {
    printf("%d",A[son]);
    (trs_cevirme(A,son-1));
    }

}

int main()
{
    printf("Dizzinin elemanlari ters cevriliyor.\n");
    trs_cevirme(A,4);

}