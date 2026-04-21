#include <stdio.h>
int main()
{
    int a=35; //10 luk sayı sisteminde 35 yazılımı (decimal)
    int b=0b00100011; //2 ' lik sayı sisteminde 35 yazılımı (binary)
    int c=0x23; // 16 lık sayı sisteminde 35 yazılımı (hexadecimal)

    printf("a= %d\n",a);
    printf("%d\n",b);
    printf("%d\n",c);

    return 0;
}