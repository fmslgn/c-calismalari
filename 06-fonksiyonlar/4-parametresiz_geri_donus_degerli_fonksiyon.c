#include <stdio.h>  // Standard input/output kütüphanesini dahil et

int sabitSayiGetir() {  // Parametre almayan, int döndüren fonksiyon tanımla
    return 100;  // 100 değerini geri döndür
}

int main() {  // Main fonksiyonu
    int sayi = sabitSayiGetir();  // sabitSayiGetir() fonksiyonunu çağır ve sonucu sayi değişkenine ata

    printf("Donen sayi = %d\n", sayi);  // sayi değerini ekrana yazdır

    return 0;  // Programı başarıyla sonlandır
}