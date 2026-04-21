#include <stdio.h>

int main() {
    int sayi, toplam = 0;  // sayi: girilen sayı, toplam: basamakların toplamı (başlangıç 0)

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı istenir
    scanf("%d", &sayi);  // Girilen sayı okunur

    while (sayi != 0) {  // Sayı 0 olana kadar döngü devam eder
        toplam += sayi % 10;  // Son basamak alınır (% 10) ve toplama eklenir
        sayi /= 10;  // Son basamak çıkarılır (sayı 10'a bölünür)
    }

    printf("Basamaklar toplami = %d\n", toplam);  // Sonuç yazdırılır

    return 0;
}