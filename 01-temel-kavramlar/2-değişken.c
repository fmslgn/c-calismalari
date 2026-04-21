#include <stdio.h>
int main(){
    int x = 5, y = 6, z = 50;
    printf("%d", x + y + z); //x + y + z değerlerini toplayıp ekrana yazdırıyor
    printf("\n...\n"); // (\n    \n) alt satıra geç demek

    x = y = z = 50; // x y z birbirine eşitliyor
    printf("%d", x + y + z); // x y z değerlerini topluyor

    return 0;
}