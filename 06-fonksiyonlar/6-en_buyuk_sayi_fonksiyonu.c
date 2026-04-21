#include <stdio.h>   // printf ve scanf gibi giriş/çıkış fonksiyonlarını kullanabilmek için eklenir

int enBuyuk(int a, int b) {   // İki tam sayı alan ve büyük olanı döndüren fonksiyon
    if (a > b) {              // Eğer a, b'den büyükse
        return a;             // a değerini geri döndür
    } else {                  // Aksi durumda
        return b;             // b değerini geri döndür
    }
}

int main() {                  // Programın çalışmaya başladığı ana fonksiyon
    int sayi1, sayi2;         // Kullanıcıdan alınacak iki tam sayı değişkeni

    printf("Iki sayi giriniz: ");   // Kullanıcıdan iki sayı girmesini ister
    scanf("%d %d", &sayi1, &sayi2); // Girilen iki tam sayıyı sayi1 ve sayi2 değişkenlerine aktarır

    printf("En buyuk sayi = %d\n", enBuyuk(sayi1, sayi2)); // enBuyuk fonksiyonunu çağırır ve sonucu ekrana yazdırır

    return 0;                 // Programın başarılı şekilde sona erdiğini belirtir
}