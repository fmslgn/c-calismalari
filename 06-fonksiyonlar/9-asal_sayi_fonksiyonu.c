#include <stdio.h> // Standard input/output kütüphanesi

int asalMi(int sayi) { // Asal sayı kontrol fonksiyonu
    if (sayi <= 1) { // 1 ve daha küçük sayılar asal değil
        return 0;
    }

    for (int i = 2; i < sayi; i++) { // 2'den sayıya kadar kontrol et
        if (sayi % i == 0) { // Eğer bölünüyorsa asal değil
            return 0;
        }
    }

    return 1; // Hiç bölünmediyse asal sayı
}

int main() { // Ana fonksiyon
    int sayi; // Kullanıcıdan girilen sayı

    printf("Bir sayi giriniz: "); // Kullanıcıdan sayı isteme
    scanf("%d", &sayi); // Sayıyı oku

    if (asalMi(sayi)) { // asalMi fonksiyonunun sonucunu kontrol et
        printf("%d asal sayidir.\n", sayi); // Asal ise yazdır
    } else {
        printf("%d asal sayi degildir.\n", sayi); // Asal değilse yazdır
    }

    return 0; // Programı bitir
}