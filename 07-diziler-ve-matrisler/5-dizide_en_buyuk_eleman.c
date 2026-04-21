#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {
    int sayilar[5];  // 5 elemanlı bir tam sayı dizisi tanımla
    int enBuyuk;     // En büyük elemanı tutacak değişken

    // Kullanıcıdan 5 adet sayı girmesini iste
    for (int i = 0; i < 5; i++) {
        printf("%d. sayiyi giriniz: ", i + 1);  // Prompt göster
        scanf("%d", &sayilar[i]);  // Sayıyı oku ve diziye kaydet
    }

    enBuyuk = sayilar[0];  // İlk elemanı en büyük olarak ata

    // Dizinin geri kalanını kontrol et
    for (int i = 1; i < 5; i++) {
        if (sayilar[i] > enBuyuk) {  // Eğer mevcut eleman daha büyükse
            enBuyuk = sayilar[i];    // Yeni en büyük değeri ata
        }
    }

    printf("En buyuk eleman = %d\n", enBuyuk);  // Sonucu ekrana yazdır

    return 0;  // Program başarıyla tamamlandı
}