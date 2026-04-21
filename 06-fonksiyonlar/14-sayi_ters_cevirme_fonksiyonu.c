#include <stdio.h>  // Standart giriş-çıkış fonksiyonları için

int tersCevir(int sayi) {  // Sayıyı ters çeviren fonksiyon
    int ters = 0;  // Ters sayıyı tutacak değişken, 0 ile başlat

    while (sayi != 0) {  // Sayı 0 olana kadar döngüyü devam ettir
        ters = ters * 10 + sayi % 10;  // Ters sayıya son rakamı ekle
        sayi /= 10;  // Sayının son rakamını sil
    }

    return ters;  // Ters sayıyı döndür
}

int main() {  // Ana fonksiyon
    int sayi;  // Kullanıcıdan alınacak sayıyı tutacak değişken

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı girmesini iste
    scanf("%d", &sayi);  // Kullanıcının girdiği sayıyı oku

    printf("Sayinin tersi = %d\n", tersCevir(sayi));  // Ters sayıyı yazdır

    return 0;  // Programı bitir
}