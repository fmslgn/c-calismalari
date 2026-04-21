#include <stdio.h> // Standart giriş-çıkış kütüphanesini dahil et

int main() { // Ana fonksiyon
    int sayilar[5]; // 5 elemanlı bir tam sayı dizisi tanımla

    for (int i = 0; i < 5; i++) { // 5 kez döngü yap
        printf("%d. sayiyi giriniz: ", i + 1); // Kullanıcıdan sayı girmesini iste
        scanf("%d", &sayilar[i]); // Kullanıcı girişini diziye depola
    }

    printf("\nGirilen sayilar:\n"); // Başlık yazdır

    for (int i = 0; i < 5; i++) { // Tüm elemanları yazdırmak için döngü yap
        printf("%d ", sayilar[i]); // Dizi elemanını ekrana yazdır
    }

    printf("\n"); // Yeni satıra geç
    return 0; // Programı sonlandır
}