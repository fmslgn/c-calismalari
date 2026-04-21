#include <stdio.h>

int main()
{
    float cm, metre, km;

    //uzunluğu cm cinsinden aldın
    printf("Uzunlugu cm olarak gir:");
    scanf("%f", &cm);

    //çevirim işlemlerini yaptırır
    metre = cm / 100.0;
    km = cm / 100000.0;

    printf("metre uzunlugu = %.2f m \n", metre); //%.2f noktadan sonra 2 sayı yaz demek
    printf("kilometre uzunlugu = %.3f km", km); // %3.f noktadan sonra 3 sayı yaz demek

    return 0;
}