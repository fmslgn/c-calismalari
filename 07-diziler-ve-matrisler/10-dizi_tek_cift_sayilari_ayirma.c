#include <stdio.h>  // Standart giriş-çıkış kütüphanesini dahil et

int main() {
    int sayilar[6] = {11, 20, 33, 42, 55, 60};  // 6 elemanlı bir dizi oluştur ve değerler ata

    printf("Cift sayilar: ");  // "Çift sayılar: " yazısını yazdır
    for (int i = 0; i < 6; i++) {  // Dizi elemanlarında döngü yap
        if (sayilar[i] % 2 == 0) {  // Eğer sayı çiftse (mod 2 = 0)
            printf("%d ", sayilar[i]);  // Çift sayıyı yazdır
        }
    }

    printf("\nTek sayilar: ");  // Yeni satırda "Tek sayılar: " yazısını yazdır
    for (int i = 0; i < 6; i++) {  // Dizi elemanlarında döngü yap
        if (sayilar[i] % 2 != 0) {  // Eğer sayı tekse (mod 2 != 0)
            printf("%d ", sayilar[i]);  // Tek sayıyı yazdır
        }
    }

    printf("\n");  // Yeni satır yazdır
    return 0;  // Programı bitir
}