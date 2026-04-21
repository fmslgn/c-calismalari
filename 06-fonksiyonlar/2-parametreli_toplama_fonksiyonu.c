#include <stdio.h>  // Standart input/output kütüphanesi

// Parametreli toplama fonksiyonu - iki sayıyı alıp toplamını ekrana yazıyor
void topla(int a, int b) {
    printf("Toplam = %d\n", a + b);  // Toplam sonucunu ekrana yazdır
}

int main() {  // Program başlangıç noktası
    int sayi1, sayi2;  // İki tamsayı değişkeni tanımla

    printf("Iki sayi giriniz: ");  // Kullanıcıdan girdi iste
    scanf("%d %d", &sayi1, &sayi2);  // İki sayı oku ve değişkenlere ata

    topla(sayi1, sayi2);  // topla fonksiyonunu çağır

    return 0;  // Programı sonlandır
}