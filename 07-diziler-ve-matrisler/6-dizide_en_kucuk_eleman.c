#include <stdio.h>  // Standart input/output kütüphanesini içe aktar

int main() {
    int sayilar[5];  // 5 elemanlı integer dizisi oluştur
    int enKucuk;     // En küçük elemanı tutacak değişken

    // Kullanıcıdan 5 adet sayı al
    for (int i = 0; i < 5; i++) {
        printf("%d. sayiyi giriniz: ", i + 1);  // Kaçıncı sayıyı istediğini göster
        scanf("%d", &sayilar[i]);                // Sayıyı diziye kaydet
    }

    enKucuk = sayilar[0];  // İlk elemanı en küçük olarak ata

    // Geriye kalan elemanları kontrol et
    for (int i = 1; i < 5; i++) {
        if (sayilar[i] < enKucuk) {  // Eğer şu anki eleman daha küçükse
            enKucuk = sayilar[i];     // Onu en küçük olarak ata
        }
    }

    printf("En kucuk eleman = %d\n", enKucuk);  // En küçük elemanı yazdır

    return 0;  // Programı sonlandır
}