#include <stdio.h>  // Standart input/output kütüphanesini dahil et

int kareAl(int sayi);  // Fonksiyon prototipi - kareAl fonksiyonunu önceden bildir

int main() {  // Ana fonksiyon
    int sayi;  // Kullanıcı inputu için değişken tanımla

    printf("Bir sayi giriniz: ");  // Kullanıcıya sayı girmesini iste
    scanf("%d", &sayi);  // Kullanıcıdan girilen sayıyı oku ve sayi değişkenine at

    printf("Sayinin karesi = %d\n", kareAl(sayi));  // kareAl fonksiyonunu çağır ve sonucu yazdır

    return 0;  // Programı 0 ile sonlandır
}

int kareAl(int sayi) {  // Fonksiyon tanımı - parametre olarak sayi al
    return sayi * sayi;  // Sayının karesini hesapla ve döndür
}