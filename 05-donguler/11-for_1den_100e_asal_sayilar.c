#include <stdio.h>

int main() {
    int asal;  // Asal sayı kontrolü için flag (1=asal, 0=asal değil)

    // 2'den 100'e kadar her sayıyı kontrol et
    for (int sayi = 2; sayi <= 100; sayi++) {
        asal = 1;  // Her sayıyı başlangıçta asal olarak işaretle

        // Sayının bölenlerini kontrol et
        for (int i = 2; i < sayi; i++) {
            if (sayi % i == 0) {  // Eğer sayı i'ye bölünüyorsa
                asal = 0;  // Asal değil olarak işaretle
                break;  // İç döngüyü kır
            }
        }

        // Eğer sayı asal ise yazdır
        if (asal) {
            printf("%d ", sayi);
        }
    }

    printf("\n");
    return 0;
}