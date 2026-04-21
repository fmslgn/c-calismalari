/* Karakter girdi çıktılarını putchar ve getchar ile işleme

getchar()  karekteri almak

putchar() karakteri koymak 
*/

#include <stdio.h>

int main()
{
    char ogrenci_notu;
    printf("Ogrenci notu gir: ");

    //getchar komutu ile notu al ogrenci_notu degiskeninde sakla

    ogrenci_notu = getchar();
    
    // putchar komutu ile çıktı olarak ver
    printf("Ogrenci notu: ");

    putchar(ogrenci_notu);

    return 0;
}


/* getchar komutu sadece 1 karakter saklar 

Örneğin öğrenci notuna 65 girdiğimiz zaman 6'yı ekrana verir. 6'yı sayı olarak görmüyor, karakter olarak görüyor.
*/
