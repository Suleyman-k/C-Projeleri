# C Alıştırmaları

C dilinde dizi, döngü ve özyineleme üzerine küçük konsol alıştırmaları.

## Dosyalar
- `dort_sayida_en_buyuk_en_kucuk.c`: Dört tamsayının en büyük ve en küçüğünü bulur.
- `faktoriyel_dongu.c`: Döngü ile faktöriyel hesaplar.
- `ikilik_sisteme_donusum_recursive.c`: Negatif olmayan bir tamsayıyı özyineleme ile ikilik sistemde yazar.
- `asal_kontrol_recursive.c`: Özyineleme ile asal sayı kontrolü yapar.
- `dizi_azalan_siralama.c`: Tamsayı dizisini azalan sırada yazar.
- `carpim_tablosu.c`: 1–10 çarpım tablosunu yazar.
- `personel_parca_ucret.c`: 30 günlük parça sayılarına göre örnek ücret hesaplar.

## Derleme ve çalıştırma
Her dosya ayrı bir programdır. Örneğin GCC ile: `gcc -std=c99 -Wall -Wextra faktoriyel_dongu.c -o faktoriyel`
Windows'ta `.\faktoriyel.exe`, Linux'ta `./faktoriyel` ile çalıştırılabilir. Diğer dosyalar da ayrı ayrı derlenir.

## Sınırlar ve testler
Programlar geçersiz girişleri doğrulamaz. Faktöriyel örneği 32 bit `int` için 0–12 aralığında kullanılmalıdır; daha büyük sonuçlar taşabilir. İkilik dönüşüm negatifleri desteklemez. Asal kontrolünde büyük sayılarda çarpım taşması ve özyineleme sınırı oluşabilir. Sıralamada pozitif ve küçük bir dizi boyu girilmelidir.

GCC 6.3.0 ile derlenip örnek girdilerle denendi: dört sayı için (4, -3, 10, 10) ve eşit sayılar; faktöriyel için 0, 5, 12; ikilik dönüşüm için 0, 1, 10, 31; asal kontrolü için 0, 2, 9, 17, 49, 97; sıralama için tek elemanlı, tekrarlı ve negatif elemanlı diziler. Bunlar kapsamlı testler değildir.

Çarpım tablosunda 100 sonuç satırı ile 1×1, 7×8 ve 10×10 kontrol edildi. Ücret örneği 0 personel ve 30 gün birer parça üreten 1 personel ile denendi (30 parça, 2525). Negatif veya geçersiz girdiler doğrulanmaz; büyük değerler taşabilir. Sabit tutarlar alıştırma içindir, gerçek bordro değildir.