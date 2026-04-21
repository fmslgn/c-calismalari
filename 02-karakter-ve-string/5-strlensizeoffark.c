/* sizeof ve strlen arasındaki fark */
#include <stdio.h>
#include <string.h>

int main() {

    char ingiliz_alfabesi[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    // [] boş bırakılınca, "" arasına atanan değerin boyutuna göre dizi oluşturulur.

    printf("%zu\n", strlen(ingiliz_alfabesi));
    // strlen, görünen 26 karakterin uzunluğunu gösterir.

    printf("%zu\n", sizeof(ingiliz_alfabesi));
    // sizeof, '\0' (null terminator) karakterini de saydığı için 27 çıktısını verir.


    char turk_alfabesi[] = "ABCÇDEFGĞHIİJKLMNOÖPRSŞTUÜVYZ";

    printf("%zu\n", strlen(turk_alfabesi));
    // Türkçe karakterler UTF-8'de birden fazla byte tuttuğu için
    // strlen karakter sayısını değil, byte sayısını verir.

    printf("%zu\n", sizeof(turk_alfabesi));
    // sizeof dizinin bellekte kapladığı toplam byte miktarını verir.
    // Buna '\0' da dahildir.


    char deneme[50] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    // Dizi boyutu 50 olarak belirlenmiştir.
    // İçine 26 harf yazılmış, geri kalan alan boş kalmıştır.

    printf("%zu\n", strlen(deneme));
    // strlen sadece görünen karakterleri sayar, yani 26 döndürür.

    printf("%zu\n", sizeof(deneme));
    // sizeof, dizinin toplam boyutunu verir.
    // Bu yüzden içerik 26 karakter olsa bile sonuç 50 olur.

    return 0;
}

/*
sizeof: Hafızada ayrılmış toplam yer miktarını gösterir.
strlen: Yazının uzunluğunu verir, yani '\0' karakterine kadar olan kısmı sayar.

Not:
strlen karakter sayısını değil, byte sayısını ölçer.
Bu yüzden Türkçe karakterlerde beklenenden farklı sonuç çıkabilir.
*/