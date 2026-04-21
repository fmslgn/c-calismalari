#include <stdio.h>
// Standart giriş/çıkış fonksiyonlarını kullanmak için gerekli kütüphane

int main() {
    // Program başlangıcı
    int sayi;
    // Kullanıcıdan alınacak sayıyı tutmak için değişken

    printf("Carpim tablosunu gormek istediginiz sayiyi giriniz: ");
    // Kullanıcıya mesaj göster
    scanf("%d", &sayi);
    // Kullanıcıdan sayı al ve sayi değişkenine kaydet

    for (int i = 1; i <= 10; i++) {
        // i=1'den başlayarak 10'a kadar döngü
        printf("%d x %d = %d\n", sayi, i, sayi * i);
        // Çarpım tablosunun her satırını ekrana yazdır
    }

    return 0;
    // Programı başarıyla sonlandır
}