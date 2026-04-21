#include <stdio.h>   // printf fonksiyonunu kullanmak için standart giriş/çıkış kütüphanesi eklenir

int main() {   // Programın çalışmaya başladığı ana fonksiyon
    int sayilar[6] = {10, 15, 22, 31, 40, 53};   // 6 elemanlı bir dizi tanımlanır ve başlangıç değerleri atanır
    int toplam = 0;   // Çift sayıların toplamını tutacak değişken 0 olarak başlatılır

    for (int i = 0; i < 6; i++) {   // Dizinin tüm elemanlarını sırayla dolaşan döngü
        if (sayilar[i] % 2 == 0) {   // Elemanın 2'ye bölümünden kalan 0 ise sayı çifttir
            toplam += sayilar[i];    // Çift sayı toplam değişkenine eklenir
        }
    }

    printf("Cift sayilarin toplami = %d\n", toplam);   // Hesaplanan toplam ekrana yazdırılır

    return 0;   // Programın başarılı şekilde sona erdiğini belirtir
}