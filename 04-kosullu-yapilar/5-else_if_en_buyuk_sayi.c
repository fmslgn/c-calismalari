#include <stdio.h>

int main() {
    int a, b, c;  // Üç tamsayı değişkeni tanımla

    printf("Uc sayi giriniz: ");  // Kullanıcıdan üç sayı girmesini iste
    scanf("%d %d %d", &a, &b, &c);  // Üç sayıyı oku ve değişkenlere ata

    // Eğer a, b ve c'den büyük veya eşitse
    if (a >= b && a >= c) {
        printf("En buyuk sayi: %d\n", a);  // a'yı yazdır
    } 
    // Eğer b, a ve c'den büyük veya eşitse
    else if (b >= a && b >= c) {
        printf("En buyuk sayi: %d\n", b);  // b'yi yazdır
    } 
    // Diğer durumlarda c en büyüktür
    else {
        printf("En buyuk sayi: %d\n", c);  // c'yi yazdır
    }

    return 0;  // Programı sonlandır
}