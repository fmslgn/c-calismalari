#include <stdio.h>

int main()
{

    char karsilama_mesaji1[] = "Merhaba!";
    char karsilama_mesaji2[] = {'m','e','r','h','a','b','a','!','\0'};//\0 bitirme imleci

    printf("%lu\n", sizeof (karsilama_mesaji1)); //sizeof size(boyut, buyukluk demek) yazılan karakter tiipinin boyutunu verir
    printf("%lu\n", sizeof(karsilama_mesaji2)); // %lu sizeof biçimlendirmesi
    return 0;
}

/* 
sizeof türkçe karakterleri ş,ü,ğ,ı gibi türkçe karakterleri 2 byte olarak alır
çoktabanlı karakter olarak algılar
sizeof harf sayısını, karakter sayısını belirler
Türkçe karakterlere dikkat etmek gerekir
*/
