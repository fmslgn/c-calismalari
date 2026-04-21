#include <stdio.h>

int main() {
    int satir;  // Üçgenin satır sayısını saklayan değişken

    printf("Satir sayisini giriniz: ");  // Kullanıcıdan satır sayısını ister
    scanf("%d", &satir);  // Kullanıcı girdisini satir değişkenine atar

    // Dış döngü: satırdan 1'e kadar geriye doğru gider
    for (int i = satir; i >= 1; i--) {
        // İç döngü: her satırda i kadar yıldız yazdırır
        for (int j = 1; j <= i; j++) {
            printf("*");  // Bir yıldız yazdırır
        }
        printf("\n");  // Satır sonu (yeni satıra geç)
    }

    return 0;  // Programı başarıyla sonlandırır
}