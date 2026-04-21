#include <stdio.h>  // Standart giriş/çıkış kütüphanesini ekle

int main() {
    int sayilar[5] = {10, 20, 30, 40, 50};  // 5 elemanlı dizi tanımla ve başlat
    int gecici;  // Swap işlemi için geçici değişken

    printf("Orijinal dizi: ");  // Başlık yazdır
    for (int i = 0; i < 5; i++) {  // Orijinal diziyi yazdır
        printf("%d ", sayilar[i]);
    }

    for (int i = 0; i < 5 / 2; i++) {  // Dizinin yarısına kadar döngü (simetrik swap için)
        gecici = sayilar[i];  // İlk elemanı geçici değişkene koy
        sayilar[i] = sayilar[4 - i];  // Son elemandan başlanarak karşılıklı elemanları değiştir
        sayilar[4 - i] = gecici;  // Geçici değeri diğer pozisyona koy
    }

    printf("\nTers cevrilmis dizi: ");  // Başlık yazdır
    for (int i = 0; i < 5; i++) {  // Ters çevrilmiş diziyi yazdır
        printf("%d ", sayilar[i]);
    }

    printf("\n");  // Yeni satır
    return 0;  // Programı sonlandır
}