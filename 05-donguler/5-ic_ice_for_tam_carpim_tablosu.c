#include <stdio.h>  // printf fonksiyonunu kullanmak için gerekli kütüphane

int main() {
    // Dış loop: satırları kontrol eder (1'den 10'a kadar)
    for (int i = 1; i <= 10; i++) {
        // İç loop: sütunları kontrol eder (1'den 10'a kadar)
        for (int j = 1; j <= 10; j++) {
            // i ve j'nin çarpımını 4 karakterlik alan içinde yazdırır
            printf("%4d", i * j);
        }
        printf("\n");  // Her satırın sonunda yeni satıra geç
    }

    return 0;  // Program başarıyla tamamlandı
}