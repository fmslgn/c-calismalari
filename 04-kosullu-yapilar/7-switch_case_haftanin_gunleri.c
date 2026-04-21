#include <stdio.h>

int main() {
    int gun;  // Gün numarasını tutacak değişken

    printf("1-7 arasynda bir sayi giriniz: ");  // Kullanıcıdan 1-7 arası sayı iste
    scanf("%d", &gun);  // Girilen sayıyı gun değişkenine oku

    switch (gun) {  // gun değişkeninin değerine göre kontrol et
        case 1:
            printf("Pazartesi\n");  // 1 ise Pazartesi yazdır
            break;  // Switch'ten çık
        case 2:
            printf("Sali\n");  // 2 ise Salı yazdır
            break;
        case 3:
            printf("Carsamba\n");  // 3 ise Çarşamba yazdır
            break;
        case 4:
            printf("Persembe\n");  // 4 ise Perşembe yazdır
            break;
        case 5:
            printf("Cuma\n");  // 5 ise Cuma yazdır
            break;
        case 6:
            printf("Cumartesi\n");  // 6 ise Cumartesi yazdır
            break;
        case 7:
            printf("Pazar\n");  // 7 ise Pazar yazdır
            break;
        default:
            printf("Gecersiz sayi girdiniz.\n");  // 1-7 dışında sayı girildiyse hata mesajı
    }

    return 0;  // Programı sonlandır
}