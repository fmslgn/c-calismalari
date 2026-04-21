#include <stdio.h>  // Standart input/output kütüphanesini dahil et (printf için)

int main() {  // Program başlangıcı
    int sayilar[5] = {10, 20, 30, 40, 50};  // 5 elemanlı dizi tanımla ve başlangıç değerleri ata
    int toplam = 0;  // Toplamı saklayacak değişkeni sıfırla
    float ortalama;  // Ortalamayı saklayacak ondalıklı sayı değişkeni

    for (int i = 0; i < 5; i++) {  // Dizi elemanlarını döngüyle gezme (5 kez)
        toplam += sayilar[i];  // Her elemanı toplama ekle
    }

    ortalama = toplam / 5.0;  // Toplamı eleman sayısına böl (ondalık sonuç için 5.0)

    printf("Ortalama = %.2f\n", ortalama);  // Ortalamayı 2 ondalak basamakla yazdır

    return 0;  // Programı başarıyla bitir
}