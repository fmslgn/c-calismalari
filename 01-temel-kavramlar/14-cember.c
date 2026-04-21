/*pi sayısını kendinden yazdığın hali hali*/
#include <stdio.h>

int main()
{
    float yaricap, cap, cevre, alan;
    //yarıçapını al
    printf("yaricap:");
    scanf("%f",&yaricap);

    //capı hesapla

    cap = yaricap + yaricap; //cap = yaricap * 2;

    printf("cap: = %.2f\n", cap);

    //cevre

    cevre = cap * 3.14; // 2* 3.14 * yaricap

    printf("cevre: = %.2f\n",cevre);

    //alan

    alan = 3.14 * (yaricap * yaricap);
    printf("alan: = %.2f", alan);

    return 0;
}