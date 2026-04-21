#include <stdio.h>

int main() {
    int sayi, asal = 1;  // sayi: kullanıcı tarafından girilecek sayı, asal: 1 (asal) veya 0 (asal değil)

    printf("Bir sayi giriniz: ");  // Kullanıcıdan sayı girmesini iste
    scanf("%d", &sayi);  // Girilen sayıyı oku

    if (sayi <= 1) {  // Eğer sayı 1 veya daha az ise
        asal = 0;  // Asal değildir
    } else {
        for (int i = 2; i < sayi; i++) {  // 2'den başlayarak sayıya kadar kontrol et
            if (sayi % i == 0) {  // Eğer sayı i'ye tam bölünüyorsa
                asal = 0;  // Asal değildir
                break;  // Döngüyü kır
            }
        }
    }

    if (asal) {  // Eğer asal = 1 ise
        printf("%d asal sayidir.\n", sayi);  // Asal olduğunu yazdır
    } else {  // Değilse
        printf("%d asal sayi degildir.\n", sayi);  // Asal olmadığını yazdır
    }

    return 0;  // Program sonlandır
}