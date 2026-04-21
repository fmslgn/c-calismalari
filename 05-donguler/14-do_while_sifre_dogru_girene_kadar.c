#include <stdio.h>        // Standart giriş-çıkış kütüphanesi
#include <string.h>       // String işlemleri için kütüphanesi (strcmp)

int main() {
    char sifre[20];       // 20 karakterlik şifre dizisi

    do {
        printf("Sifreyi giriniz: ");  // Şifre girmesini iste
        scanf("%19s", sifre);         // Maksimum 19 karakter oku (güvenlik)

        if (strcmp(sifre, "12345") != 0) {  // Şifre "12345" ile eşit değilse
            printf("Hatali sifre, tekrar deneyin.\n");  // Hata mesajı yazdır
        }

    } while (strcmp(sifre, "12345") != 0);  // Şifre yanlışsa döngüyü tekrarla

    printf("Giris basarili.\n");  // Doğru şifre girildiğinde başarı mesajı

    return 0;
}