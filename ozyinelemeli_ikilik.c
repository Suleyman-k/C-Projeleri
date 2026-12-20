#include <stdio.h>

void binary_kontrol(int n) {
    if (n > 0) {
        binary_kontrol(n / 2); // Önce bölme işlemini sonuna kadar yap
        printf("%d", n % 2);   // Geri dönerken kalanları yazdır (Doğru sıra)
    }
}

int main() {
    int sayi;
    printf("Bir sayi giriniz: ");
    scanf("%d", &sayi);

    if (sayi == 0) {
        printf("0");
    } else {
        binary_kontrol(sayi);
    }
    
    printf("\n");
    return 0;
}