#include <stdio.h>   // printf ve scanf gibi standart giriş/çıkış fonksiyonlarını kullanmak için eklenir

int enBuyukUc(int a, int b, int c) {   // Üç tam sayı alır ve en büyük olanı geri döndürür
    if (a >= b && a >= c) {            // Eğer a, hem b'den hem de c'den büyük veya eşitse
        return a;                      // En büyük değer olarak a döndürülür
    } else if (b >= a && b >= c) {     // Eğer b, hem a'dan hem de c'den büyük veya eşitse
        return b;                      // En büyük değer olarak b döndürülür
    } else {                           // Yukarıdaki iki durum da sağlanmıyorsa
        return c;                      // En büyük değer c'dir, c döndürülür
    }
}

int main() {                           // Programın çalışmaya başladığı ana fonksiyon
    int a, b, c;                       // Kullanıcıdan alınacak üç tam sayı değişkeni tanımlanır

    printf("Uc sayi giriniz: ");       // Kullanıcıdan üç sayı girmesi istenir
    scanf("%d %d %d", &a, &b, &c);     // Girilen üç sayı sırasıyla a, b ve c değişkenlerine atanır

    printf("En buyuk sayi = %d\n", enBuyukUc(a, b, c)); // Fonksiyon çağrılır ve bulunan en büyük sayı ekrana yazdırılır

    return 0;                          // Programın sorunsuz şekilde bittiğini belirtir
}