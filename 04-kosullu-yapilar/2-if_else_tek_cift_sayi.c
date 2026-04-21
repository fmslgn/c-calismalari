#include <stdio.h>  // Standard Input/Output kütüphanesi

int main() {
    int sayi;  // Kullanıcıdan girilen sayıyı tutacak değişken

    printf("Bir sayi giriniz: ");  // Kullanıcıya uyarı mesajı yazdırır
    scanf("%d", &sayi);  // Kullanıcıdan bir tam sayı alır

    if (sayi % 2 == 0) {  // Sayı 2'ye bölündüğünde kalan 0 mı kontrol eder (çift mi?)
        printf("Sayi cifttir.\n");  // Eğer çiftse bu mesajı yazar
    } else {  // Eğer yukarıdaki koşul yanlışsa (tek sayı)
        printf("Sayi tektir.\n");  // Bu mesajı yazar
    }

    return 0;  // Programı sona erdirir
}