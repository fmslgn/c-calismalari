#include <stdio.h>

int main() {
    int sayi, ters = 0;  // Giriş sayısı ve ters sayı değişkenleri

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı isteme
    scanf("%d", &sayi);  // Sayıyı oku

    while (sayi != 0) {  // Sayı sıfır olana kadar döngü
        ters = ters * 10 + (sayi % 10);  // Son rakamı ters sayıya ekle
        sayi /= 10;  // Son rakamı kaldır
    }

    printf("Sayinin tersi = %d\n", ters);  // Ters sayıyı yazdır

    return 0;
}