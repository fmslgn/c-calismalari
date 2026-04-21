//faizin faizi

#include <stdio.h>
#include <math.h>

int main()
{
    float ana_para, zaman, faiz_orani, basit_faiz_miktari, bilesik_faiz_miktari;

    //girdileri al
    printf("ana para:");
    scanf("%f",&ana_para);

    printf("zaman:");
    scanf("%f",&zaman);

    printf("faiz orani");
    scanf("%f",&faiz_orani);

    //basit faiz hesabı ile faiz miktarını hesapla
     basit_faiz_miktari = (ana_para * zaman * faiz_orani ) /100 ;

     //basit faiz hesabını ekrana yazdır

     printf("basit faiz hesabi: = %f\n", basit_faiz_miktari);

     //bileşik faiz hesabını hesapla

     bilesik_faiz_miktari = ana_para * (pow(( 1 + faiz_orani / 100 ), zaman));

     //bileşik faiz hesabını yazdır

     printf("bilesik faiz hesabi: = %f", bilesik_faiz_miktari);

     return 0;


}