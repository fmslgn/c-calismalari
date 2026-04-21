#include <stdio.h>

int main(){

    float kisa_kenar , uzun_kenar , cevre , alan;

    printf("kisa kenari gir:");
    scanf("%f",&kisa_kenar);

    printf("uzun kenari gir:");
    scanf("%f", &uzun_kenar);

    // çevre hesabı

    cevre = (uzun_kenar*2) + (kisa_kenar*2); //cevre = 2 *(uzun_kenar + kısa_kenar)

    printf("cevre: = %2.f\n", cevre);

    //alan hesabını

    alan = kisa_kenar * uzun_kenar;

    printf("alan: = %2.f", alan);

    return 0;

}