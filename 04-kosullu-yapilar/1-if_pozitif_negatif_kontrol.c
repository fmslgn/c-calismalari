#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {  // Programın ana fonksiyonu
    int sayi;  // Tam sayı değişkeni tanımla

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı girmesini iste
    scanf("%d", &sayi);  // Kullanıcının girdiği sayıyı oku ve sayi değişkenine ata

    if (sayi > 0) {  // Eğer sayi sıfırdan büyükse
        printf("Sayi pozitiftir.\n");  // "Sayı pozitiftir" mesajını yazdır
    }

    return 0;  // Programı başarıyla sonlandır
}