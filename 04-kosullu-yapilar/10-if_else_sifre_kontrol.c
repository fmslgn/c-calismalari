#include <stdio.h>
#include <string.h>

int main() {
    char sifre[20];  // 20 karakterli şifre dizisi oluştur

    printf("Sifreyi giriniz: ");  // Kullanıcıdan şifre girmesini iste
    scanf("%19s", sifre);  // Maksimum 19 karakter oku (buffer overflow'dan kaçın)

    if (strcmp(sifre, "12345") == 0) {  // Girilen şifreyi "12345" ile karşılaştır
        printf("Giris basarili.\n");  // Şifre doğruysa başarı mesajı göster
    } else {
        printf("Hatali sifre.\n");  // Şifre yanlışsa hata mesajı göster
    }

    return 0;  // Programı sonlandır
}