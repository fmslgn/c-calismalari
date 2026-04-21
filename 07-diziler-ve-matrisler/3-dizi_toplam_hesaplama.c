#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {
    int sayilar[5] = {10, 20, 30, 40, 50};  // 5 elemanlı dizi tanımla ve değerler ata
    int toplam = 0;  // Toplam değişkenini 0 ile başlat

    for (int i = 0; i < 5; i++) {  // 0'dan 4'e kadar döngü oluştur
        toplam += sayilar[i];  // Her elemanı toplama ekle
    }

    printf("Dizi elemanlarinin toplami = %d\n", toplam);  // Toplamı yazdır

    return 0;  // Programı sonlandır
}