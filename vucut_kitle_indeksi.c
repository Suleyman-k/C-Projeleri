#include<stdio.h>
float boy;
int kilo;
float vki;
int main()
{   printf("Boyunuzu ve kilonozo sirayla giriniz(M ve KG):");
    scanf("%f %d",&boy,&kilo);
    vki=kilo/(boy*boy);
    if(vki<18.5)
        printf("ZAYIF");
    else if(vki<25)
        printf("Normal");
    else if(vki<30)
        printf("Kilolu");
    else 
        printf("Obez");

return 0;
}