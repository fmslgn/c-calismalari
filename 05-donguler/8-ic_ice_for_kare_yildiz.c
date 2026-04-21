#include <stdio.h>  // Standart giriş/çıkış kütüphanesi

int main() {
    int kenar;  // Karenin kenar uzunluğunu tutacak değişken

    printf("Karenin kenar uzunlugunu giriniz: ");  // Kullanıcıdan input iste
    scanf("%d", &kenar);  // Kullanıcının girdiği sayıyı oku

    for (int i = 1; i <= kenar; i++) {  // Satır sayısı kadar döngü
        for (int j = 1; j <= kenar; j++) {  // Her satırda yıldız sayısı kadar döngü
            printf("*");  // Yıldız yazdır
        }
        printf("\n");  // Satır sonu (yeni satıra geç)
    }

    return 0;  // Programı sonlandır
}