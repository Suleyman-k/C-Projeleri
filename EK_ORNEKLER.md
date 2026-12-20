# Ek C alıştırmaları

Bu bağımsız eğitim örneklerinin her biri ayrı derlenir. GCC 6.3.0 ile C99 sözdizimi kontrolünden geçmeleri, doğru çalışmayı garanti etmez.

Vücut kitle indeksi ve karakter üçgeni sınırlı girdilerle denenmiştir. Diğer ek örnekler yalnız sözdizimi ve statik içerik açısından incelenmiştir; çalışma testleri yapılmamıştır.

## Sınırlar
Programların çoğu geçerli girdiyi, pozitif küçük dizi/matris boyutunu veya tamsayı taşmasını kontrol etmez. Satır toplamında indeks 0 tabanlı ve geçerli aralıkta olmalıdır.

Özyinelemeli ikilik ve rakam toplamı negatif olmayan sayılar içindir; ters yazdırma diziyi değiştirmez. ASCII harf örnekleri Türkçe harfleri kapsamaz. VKİ örneğinde boy pozitif olmalıdır.

`log_ile_us_hesabi.c` pozitif taban gerektirir. Örnek derleme: `gcc -std=c99 dosya.c -o program`; matematik işlevleri için komutun sonuna `-lm` ekleyin.