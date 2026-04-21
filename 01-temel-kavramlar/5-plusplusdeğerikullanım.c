#include <stdio.h>
int main()
{
    int i;

    i=0;
    printf("%d\n",i); //i nin mevcut değerini yazdırır
    printf("%d\n",i++); //önce mevcut i değerini yaz sonra arttır demek
    printf("%d\n",i); //i nin mevcut değerini yazdırır
    printf("%d\n",++i); //önce mevcut i değerini arttırır sonra yazdır demek
    printf("%d\n",i); //i nin mevcut değerini yazdırır

    return 0;
}