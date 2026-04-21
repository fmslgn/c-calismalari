/* kuvvet üs hesaplama*/
#include <stdio.h>
#include <math.h> //pow() komutunu kullanmak için kullanılan kütüphane (pow = power (kuvvet))

int main()
{
    double taban, kuvvet, sonuc;

    //kullanıcıdan 2 sayı alma

    printf("taban degeri gir:");
    scanf("%lf",&taban);
    printf("kuvvet degerini giriniz:");
    scanf("%lf",&kuvvet);

    //taban ve kuvvet değerini hesapla

    sonuc = pow(taban,kuvvet);

    printf("%2.lf ^ %2.lf = %2.lf ", taban ,kuvvet , sonuc);

    return 0;
}

/*
girilen 2 sayı 5 ve 3
5 üzeri 3 =125

*/