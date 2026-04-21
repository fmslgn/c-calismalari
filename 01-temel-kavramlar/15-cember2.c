/* pi sayısını math kütüphanesnden çektiğin hali*/

#include <stdio.h>
#include <math.h> //M_PI pi sayısını kullanmak için

int main()
{
    float yaricap, cap, cevre, alan;

    //yarıcap bilgisini kullanıcıdan al

    printf("yaricapi giriniz:");
    scanf("%f",&yaricap);

    //cap cevre alan hesabını yap

    cap = yaricap*2;
    cevre = 2 * M_PI * yaricap;
    alan = M_PI * (yaricap * yaricap);

    //sonucları yazdır

    printf("cap: =%.2f\n", cap);
    printf("cevre: =%.2f\n", cevre);
    printf("alan: = %.2f",alan);

    return 0;
}