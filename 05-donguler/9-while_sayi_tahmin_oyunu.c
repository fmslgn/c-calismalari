#include <stdio.h>  // Standart input/output kütüphanesini dahil et

int main() {  // Ana fonksiyon
    int tutulanSayi = 7;  // Tahmin edilecek sayı (7 olarak sabitlenmiş)
    int tahmin = 0;  // Kullanıcı tarafından girilecek tahmin değişkeni

    while (tahmin != tutulanSayi) {  // Tahmin doğru olana kadar döngü devam et
        printf("1 ile 10 arasynda bir tahmin giriniz: ");  // Kullanıcıya mesaj göster
        scanf("%d", &tahmin);  // Kullanıcıdan sayı oku

        if (tahmin == tutulanSayi) {  // Tahmin doğru mu?
            printf("Tebrikler, dogru tahmin!\n");  // Başarı mesajı
        } else {  // Hayır ise
            printf("Yanlis tahmin, tekrar deneyin.\n");  // Hata mesajı
        }
    }

    return 0;  // Programı sonlandır
}