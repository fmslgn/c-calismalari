#include <stdio.h>

int main()
{
    float ana_para , zaman, faiz_orani, faiz_miktari;
    printf("ana parayi gir:");
    scanf("%f",&ana_para);

    printf("zamani gir:");
    scanf("%f",&zaman);

    printf("faiz orani gir:");
    scanf("%f", &faiz_orani);

    //hesaplamasını yaz

    faiz_miktari = (ana_para * zaman * faiz_orani) / 100;

    //sonucu yazdır
    printf("faiz mikrari = %f", faiz_miktari);

    return 0;

}