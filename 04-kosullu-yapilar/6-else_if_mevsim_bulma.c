#include <stdio.h>  // Giriş çıkış işlemleri için kütüphane

int main() {
    int ay;  // Ay numarasını depolamak için değişken

    // Kullanıcıdan ay numarası girmesini iste
    printf("1-12 arasynda bir ay numarasi giriniz: ");
    scanf("%d", &ay);  // Girilen ay numarasını oku

    // Kış mevsimi (Aralık, Ocak, Şubat)
    if (ay == 12 || ay == 1 || ay == 2) {
        printf("Mevsim: Kis\n");
    } 
    // İlkbahar mevsimi (Mart, Nisan, Mayıs)
    else if (ay == 3 || ay == 4 || ay == 5) {
        printf("Mevsim: Ilkbahar\n");
    } 
    // Yaz mevsimi (Haziran, Temmuz, Ağustos)
    else if (ay == 6 || ay == 7 || ay == 8) {
        printf("Mevsim: Yaz\n");
    } 
    // Sonbahar mevsimi (Eylül, Ekim, Kasım)
    else if (ay == 9 || ay == 10 || ay == 11) {
        printf("Mevsim: Sonbahar\n");
    } 
    // Geçersiz giriş
    else {
        printf("Gecersiz ay numarasi girdiniz.\n");
    }

    return 0;  // Programı başarıyla sonlandır
}