#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {  // Ana fonksiyon başlangıcı
    int n, i = 1, toplam = 0;  // Değişkenleri tanımla: n (girilen sayı), i (sayaç, 1'den başla), toplam (0'dan başla)

    printf("Bir sayi giriniz: ");  // Kullanıcıya sayı girmesini isteyen mesaj yazdır
    scanf("%d", &n);  // Kullanıcıdan bir tam sayı al ve n değişkenine kaydet

    while (i <= n) {  // i, n'den küçük veya eşit olduğu sürece döngüyü çalıştır
        toplam += i;  // Mevcut i değerini toplama ekle
        i++;  // i'yi 1 arttır
    }  // Döngü sonu

    printf("1'den %d'e kadar toplam = %d\n", n, toplam);  // Sonucu ekrana yazdır

    return 0;  // Programı başarıyla sonlandır
}