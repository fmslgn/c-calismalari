#include <stdio.h> // Standart giriş/çıkış fonksiyonları için kütüphane

float daireAlani(float yaricap) { // Dairenin alanını hesaplayan fonksiyon
    float pi = 3.14f; // Pi sayısını tanımla
    return pi * yaricap * yaricap; // Alan formülü: π * r²
}

int main() { // Program başlangıcı
    float r; // Yarıçap değişkenini tanımla

    printf("Yaricapi giriniz: "); // Kullanıcıdan veri iste
    scanf("%f", &r); // Kullanıcının girdiği değeri oku

    printf("Dairenin alani = %.2f\n", daireAlani(r)); // Fonksiyonu çağır ve sonucu yazdır

    return 0; // Programı sonlandır
}