#include <stdio.h>  // Standart giriş-çıkış kütüphanesini dahil et

int topla(int a, int b) {  // İki tam sayı parametresi alan fonksiyon tanımla
    return a + b;  // Parametreleri topla ve sonucu döndür
}

int main() {  // Ana fonksiyon
    int sayi1, sayi2, sonuc;  // Üç tam sayı değişkeni tanımla

    printf("Iki sayi giriniz: ");  // Kullanıcıya girdi isteme mesajı yazdır
    scanf("%d %d", &sayi1, &sayi2);  // Iki tam sayı oku ve değişkenlere ata

    sonuc = topla(sayi1, sayi2);  // topla fonksiyonunu çağır ve sonucu sakla

    printf("Toplam = %d\n", sonuc);  // Sonucu ekrana yazdır

    return 0;  // Programı başarıyla sonlandır
}