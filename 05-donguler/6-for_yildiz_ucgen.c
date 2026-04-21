#include <stdio.h>  // Standart giriş/çıkış kütüphanesi

int main() {
    int satir;  // Satır sayısını tutacak değişken

    printf("Satir sayisini giriniz: ");  // Kullanıcıdan satır sayısı isteyen mesaj
    scanf("%d", &satir);  // Kullanıcının girdiği sayıyı oku

    // Dış döngü: her satırı kontrol eder
    for (int i = 1; i <= satir; i++) {
        // İç döngü: her satıra kaç yıldız yazılacağını kontrol eder
        for (int j = 1; j <= i; j++) {
            printf("*");  // Yıldız yazdır
        }
        printf("\n");  // Satır sonu (yeni satıra geç)
    }

    return 0;  // Programı sonlandır
}