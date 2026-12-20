#include<stdio.h>
int sayi;
int rakam_top(int sayi)
{
    if(sayi==0)
    {
        return 0;
    }
    return sayi%10+rakam_top(sayi/10);
}
int main()
{
    printf("Syi=");
    scanf("%d",&sayi);
    printf("%d",rakam_top(sayi));

}