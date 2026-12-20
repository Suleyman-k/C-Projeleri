#include<stdio.h>
int t=1;

int main()
{   for(int i=1; i<=10;i++)
        {   
            printf("------------------\n");
            for(int k=1;k<=10;k++){
            t=i*k;
            printf("%dx%d = %d\n",k,i,t);
            }
        }

    return 0;


}