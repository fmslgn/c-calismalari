#include <stdio.h> // Standart giriş/çıkış kütüphanesini dahil et

void tekCiftKontrol(int sayi) { // Tek/çift kontrol fonksiyonu tanımla
    if (sayi % 2 == 0) { // Sayı 2'ye bölündüğünde kalan 0 mı kontrol et
        printf("Sayi cifttir.\n"); // Çiftse ekrana yazdır
    } else { // Değilse
        printf("Sayi tektir.\n"); // Tekse ekrana yazdır
    }
}

int main() { // Ana fonksiyon
    int sayi; // Kullanıcıdan alınacak sayı değişkeni

    printf("Bir sayi giriniz: "); // Kullanıcıdan sayı isteme mesajı
    scanf("%d", &sayi); // Klavyeden sayı oku

    tekCiftKontrol(sayi); // Fonksiyonu çağır

    return 0; // Programı başarıyla sonlandır
}