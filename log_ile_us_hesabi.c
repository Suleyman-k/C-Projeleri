#include<stdio.h>
#include <math.h>
float A;
float B;
float S;
int main()
{ 
    printf("Ondalikli tabani giriniz:");
    scanf("%f",&B);
    printf("Ondalikli ussu giriniz:");
    scanf("%f",&A);
    S=exp(A*log(B));
    printf("Sonucunuz :%f",S);


    return 0;
    
    
}

