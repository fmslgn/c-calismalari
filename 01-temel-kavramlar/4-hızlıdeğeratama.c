#include <stdio.h>

int main()
{
    int i = 3;
    printf("%d\n",i);

    i += 5; // i+=5 demek aslında(i = i+5) demek i nin değerini 5 arttırır yada i ye eşitle demek
    printf("%d\n",i);

    i -= 5; //i = i - 5 (i yi 5 den çıkar yada 5 e eşitle)
    printf("%d\n",i);

    i *= 3; //i = i*5 demek
    printf("%d\n",i);

    i /= 3; //i = i/3 demek
    printf("%d\n",i);

    return 0;
}