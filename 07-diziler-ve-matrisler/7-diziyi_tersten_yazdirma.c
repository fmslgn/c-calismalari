#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {  // Ana fonksiyonu başlat
    int sayilar[5] = {10, 20, 30, 40, 50};  // 5 elemanlı dizi oluştur ve değerler ata

    printf("Normal sira: ");  // Normal sıra başlığını yazdır
    for (int i = 0; i < 5; i++) {  // 0'dan 4'e kadar döngü
        printf("%d ", sayilar[i]);  // Her elemanı yazdır
    }

    printf("\nTers sira: ");  // Ters sıra başlığını yazdır
    for (int i = 4; i >= 0; i--) {  // 4'ten 0'a kadar geriye doğru döngü
        printf("%d ", sayilar[i]);  // Her elemanı ters sırayla yazdır
    }

    printf("\n");  // Yeni satır yazdır
    return 0;  // Programı sonlandır
}