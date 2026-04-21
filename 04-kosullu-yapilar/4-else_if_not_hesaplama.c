#include <stdio.h>
// Standart giriş-çıkış kütüphanesini dahil et (printf ve scanf için)

int main() {
    // Program ana fonksiyonunu başlat
    int notu;
    // Notu depolamak için integer tipinde bir değişken oluştur

    printf("Notunuzu giriniz: ");
    // Ekrana "Notunuzu giriniz: " yazısını yazdır
    scanf("%d", &notu);
    // Kullanıcıdan bir tam sayı al ve notu değişkenine kaydet

    if (notu >= 90 && notu <= 100) {
        // Eğer not 90-100 arasındaysa
        printf("Harf notu: AA\n");
        // AA yazdır
    } else if (notu >= 80) {
        // Değilse, not 80'den büyük veya eşitse
        printf("Harf notu: BA\n");
        // BA yazdır
    } else if (notu >= 70) {
        // Değilse, not 70'den büyük veya eşitse
        printf("Harf notu: BB\n");
        // BB yazdır
    } else if (notu >= 60) {
        // Değilse, not 60'dan büyük veya eşitse
        printf("Harf notu: CB\n");
        // CB yazdır
    } else if (notu >= 50) {
        // Değilse, not 50'den büyük veya eşitse
        printf("Harf notu: CC\n");
        // CC yazdır
    } else if (notu >= 0) {
        // Değilse, not 0'dan büyük veya eşitse
        printf("Harf notu: FF\n");
        // FF yazdır
    } else {
        // Hiçbir koşul sağlanmazsa
        printf("Gecersiz not girdiniz.\n");
        // Geçersiz not mesajı yazdır
    }

    return 0;
    // Programı sonlandır
}