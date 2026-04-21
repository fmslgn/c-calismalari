#include <stdio.h>   // printf ve scanf fonksiyonlarını kullanmak için standart giriş/çıkış kütüphanesi eklenir

int main() {   // Programın çalışmaya başladığı ana fonksiyon
    int notlar[5];   // 5 adet not saklamak için bir dizi tanımlanır
    int toplam = 0;  // Notların toplamını tutacak değişken 0 olarak başlatılır
    float ortalama;  // Not ortalamasını tutacak ondalıklı değişken tanımlanır

    for (int i = 0; i < 5; i++) {   // 5 kez dönen döngü ile kullanıcıdan notlar alınır
        printf("%d. notu giriniz: ", i + 1);   // Kullanıcıdan sıradaki notu girmesi istenir
        scanf("%d", &notlar[i]);               // Girilen not, dizinin ilgili elemanına kaydedilir
        toplam += notlar[i];                   // Girilen not toplam değişkenine eklenir
    }

    ortalama = toplam / 5.0;   // Toplam not 5'e bölünerek ortalama hesaplanır

    printf("Not ortalamasi = %.2f\n", ortalama);   // Hesaplanan ortalama 2 basamaklı ondalık olarak ekrana yazdırılır

    return 0;   // Programın başarılı şekilde sona erdiğini belirtir
}