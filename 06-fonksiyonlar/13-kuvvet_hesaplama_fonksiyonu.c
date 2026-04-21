#include <stdio.h>   // printf ve scanf gibi standart giriş/çıkış fonksiyonlarını kullanmak için eklenir

int usAl(int taban, int us) {   // Bir sayının üs değerini hesaplayan fonksiyon
    int sonuc = 1;              // Sonucu tutacak değişken 1 olarak başlatılır

    for (int i = 1; i <= us; i++) {   // 1'den başlayıp üs değerine kadar dönen döngü
        sonuc *= taban;               // Her adımda sonucu taban ile çarpar
    }

    return sonuc;               // Hesaplanan üs sonucu geri döndürülür
}

int main() {                    // Programın çalıştığı ana fonksiyon
    int taban, us;              // Kullanıcıdan alınacak taban ve üs değişkenleri

    printf("Taban ve us degerini giriniz: ");   // Kullanıcıdan taban ve üs değerlerini ister
    scanf("%d %d", &taban, &us);                // Girilen değerleri taban ve us değişkenlerine aktarır

    printf("%d uzeri %d = %d\n", taban, us, usAl(taban, us)); // Fonksiyonu çağırır ve sonucu ekrana yazdırır

    return 0;                   // Programın başarılı şekilde sona erdiğini belirtir
}