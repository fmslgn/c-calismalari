#include <stdio.h>
#include <math.h> //sqrt() fonksiyonunu kullanmak için kullanılan kütüphane

int main()
{
    double sayi, karekok;

    printf("karekok hesaplanacak sayiyi gir:");
    scanf("%lf",&sayi);

    //sayının kareköklerini hesapla

    karekok = sqrt(sayi);

    //sonuc yazdır

    printf("%2.lf sayisinin karekok: = %2.lf", sayi ,karekok);

    return 0;
    


}