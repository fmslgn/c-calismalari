/* Tip dönüşümü (typecasting) bir değişken tipinin başka bir değişken tipine dönüşmesi demek */

#include <stdio.h>
int main()

{
    int sayi1 = 17, sayi2 = 5;

int tamsayi_bolme_sonucu;
float gercel_bolme_sonucu_float; //aynı işlemin sonucunu float olarak tutmak için tanımlanmış
double gercel_bolme_sonucu_double; //aynı işlem sonucunu double olarak tutmak için tanımlanmış
int gercel_bolme_sonucu_float_tamsayi; // float değerini tamsayıya dönüştürmek için tanımlanmış

tamsayi_bolme_sonucu = sayi1 / sayi2;
printf("Tamsayi Bolme Sonucu = %d\n", tamsayi_bolme_sonucu); // 17 nin içinde 5 kaç tane tam sayı olarak yazdırma

gercel_bolme_sonucu_float = (float) sayi1 / sayi2; //floata ceviriyor
printf("Gercek Bolme Sonucu (float) = %.20f\n", gercel_bolme_sonucu_float);

gercel_bolme_sonucu_double = (double) sayi1 / sayi2; //doubleye ceviriyor
printf("Gercek Bolme Sonucu (double) = %.20f\n", gercel_bolme_sonucu_double);

gercel_bolme_sonucu_float_tamsayi = (int) gercel_bolme_sonucu_float; // float değeri int'e dönüştürüyor
printf("Gercek Bolme Sonucu (float)'un Tamsayiya donusturulmus hali = %d\n", gercel_bolme_sonucu_float_tamsayi);

return 0;


}