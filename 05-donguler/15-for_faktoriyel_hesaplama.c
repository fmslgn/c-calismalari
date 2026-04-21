#include <stdio.h>  // Standart giriş/çıkış kütüphanesi

int main() {
    int sayi;  // Kullanıcıdan alınacak sayı
    long long faktoriyel = 1;  // Faktöriyel sonucu (büyük sayılar için long long)

    printf("Bir sayi giriniz: ");  // Kullanıcıdan giriş isteme
    scanf("%d", &sayi);  // Sayıyı oku

    // Döngü ile 1'den sayi'ya kadar çarp
    for (int i = 1; i <= sayi; i++) {
        faktoriyel *= i;  // faktoriyel = faktoriyel * i
    }

    printf("%d! = %lld\n", sayi, faktoriyel);  // Sonucu yazdır

    return 0;  // Program sonlandır
}