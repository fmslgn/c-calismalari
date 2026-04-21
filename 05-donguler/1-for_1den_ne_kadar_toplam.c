#include <stdio.h>  // Standart giriş/çıkış kütüphanesi

int main() {
    int n, toplam = 0;  // n: kullanıcı girişi, toplam: toplamı tutacak değişken

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı isteme
    scanf("%d", &n);  // Kullanıcının girdiği sayıyı oku

    for (int i = 1; i <= n; i++) {  // 1'den n'e kadar döngü
        toplam += i;  // Her iterasyonda i'yi toplama ekle
    }

    printf("1'den %d'e kadar toplam = %d\n", n, toplam);  // Sonucu yazdır

    return 0;  // Program sonu
}