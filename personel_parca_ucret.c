#include<stdio.h>
int i;
int personel;
int gs;
int pars;
int tplmpar=0;
int maasek;
int toplamucret;

int main()
{
    printf("Personel sayisini giriniz:");/// personel sayısı aldım
    scanf("%d",&personel);
    for(i=1;i<=personel;i++) ///1 er 1 er personellerin verilerini girmek için for dögüsü
    {
        int maas=575;   ///maas her seferinde üstüne koymasın diye for un içinde tanımladım
        for(gs=1;gs<=30;gs++)
        {
            printf("%d.personel icin:\n",i);
            printf("%d. gun urettigi parca sayisi=",gs);    /// personelin gün başına ürettiği parçayı alıp ekmaaşını hessapladım
            scanf("%d",&pars);                             /// parca sayısı toplam ücret 
            tplmpar=tplmpar+pars;
            if(gs<=25)
            {   maas=maas+(pars*60);
            }
            else
            {
                maas=maas+(pars*90);
            }
        }
    toplamucret=toplamucret+maas;
    printf("%d. personelin maasi=%d\n",i,maas);
    }
printf("Toplam parca sayisi=%d\n",tplmpar); /// istenilen verileri en sona düştüm
printf("Toplam ucret=%d",toplamucret);

return 0;
}       
