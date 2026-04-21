#include <stdio.h>  // girdi/çıktı fonksiyonları için kütüphane

int main() {
    float sayi1, sayi2;  // iki sayı için değişkenler
    char islem;  // işlem karakteri için değişken

    printf("Birinci sayiyi giriniz: ");  // kullanıcıdan birinci sayı isteme
    scanf("%f", &sayi1);  // sayıyı oku

    printf("Ikinci sayiyi giriniz: ");  // kullanıcıdan ikinci sayı isteme
    scanf("%f", &sayi2);  // sayıyı oku

    printf("Bir islem seciniz (+, -, *, /): ");  // işlem isteme
    scanf(" %c", &islem);  // işlem karakterini oku

    switch (islem) {  // işlem karakterine göre seç
        case '+':  // toplama işlemi
            printf("Sonuc: %.2f\n", sayi1 + sayi2);
            break;  // switch'ten çık
        case '-':  // çıkarma işlemi
            printf("Sonuc: %.2f\n", sayi1 - sayi2);
            break;
        case '*':  // çarpma işlemi
            printf("Sonuc: %.2f\n", sayi1 * sayi2);
            break;
        case '/':  // bölme işlemi
            if (sayi2 != 0) {  // paydanın sıfır olup olmadığını kontrol et
                printf("Sonuc: %.2f\n", sayi1 / sayi2);
            } else {  // sıfıra bölünmeyi engelle
                printf("Bir sayi sifira bolunemez.\n");
            }
            break;
        default:  // geçersiz işlem
            printf("Gecersiz islem girdiniz.\n");
    }

    return 0;  // programı sonlandır
}