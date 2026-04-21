#include <stdio.h>  // Standart giriş/çıkış kütüphanesini içe aktar

int main() {
    int sayilar[5] = {12, 25, 37, 48, 59};  // 5 elemanlı bir dizi tanımla ve değerler ata
    int aranan;  // Kullanıcının arayacağı sayıyı tutacak değişken
    int bulundu = 0;  // Sayının bulunup bulunmadığını kontrol etmek için bayrak (0 = bulunamadı)

    printf("Aranacak sayiyi giriniz: ");  // Kullanıcıya mesaj yazdır
    scanf("%d", &aranan);  // Kullanıcının girdiği sayıyı oku

    for (int i = 0; i < 5; i++) {  // Dizi elemanlarını sırasıyla kontrol et
        if (sayilar[i] == aranan) {  // Eğer dizi elemanı aranan sayıya eşitse
            printf("%d sayisi dizide bulundu. Indis = %d\n", aranan, i);  // Bulunduğunu ve indisini yazdır
            bulundu = 1;  // Bayrak değerini 1 yap (bulundu)
            break;  // Döngüden çık
        }
    }

    if (!bulundu) {  // Eğer sayı bulunamadıysa
        printf("%d sayisi dizide bulunamadi.\n", aranan);  // Bulunamadığını yazdır
    }

    return 0;  // Programı sonlandır
}