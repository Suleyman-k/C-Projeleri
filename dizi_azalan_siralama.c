#include<stdio.h>
int boy;
int siralma(int N[],int boy,int a)
{
    int temp;
    for(int i=0;i<boy;i++)
    {
        for(int k=0;k<boy;k++)
        {
            if(N[i]>N[k])
            {
                temp=N[i];
                N[i]=N[k];
                N[k]=temp;
            }
        }
    }
    return N[a];

}
int main()
{
    printf("Dizinin boy=");
    scanf("%d",&boy);
    int A[boy];
    for(int i=0;i<boy;i++)
    {
        printf("%d.elemani giriniz",i+1);
        scanf("%d",&A[i]);
    }
    for(int i=0;i<boy;i++)
    {
        printf("%d.eleman=%d\n",i+1,siralma(A,boy,i));
    }

}