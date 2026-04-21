#include <stdio.h>

int main(){
    int sayi1, sayi2;
    int toplam, fark, carpim, mod;
    float bolum;
    /*
    kullanıcıdan sayı alma
    */
   printf("lutfen 2 sayi giriniz:");
   scanf("%d%d", &sayi1, &sayi2); //& işareti adres demek %d de değer aldığı tam sayıyı nereye taşıyacak nerede kullanılacak ona yarar
   /*
    işlemleri yaptırır
   */
  toplam = sayi1 + sayi2;
  fark = sayi1 - sayi2;
  carpim = sayi1 * sayi2;
  bolum =  (float)sayi1 / sayi2;
  mod = sayi1 % sayi2;

  /*
  sonuçları ekrana yazdırma
  */
printf("toplam = %d\n", toplam); //\n alt satıra geçmesi için yazılıyor 
printf("fark = %d\n",fark); // çift tırnak arasına noktaya verirken ne istediği yazılır 
printf("carpim =%d\n", carpim);// virgülden sonra değişken yazıldı yukarıdaki
printf("bolum = %f\n",bolum); //bölüm kesirli sonuç vereceğinden  %d yerine %f (float)
printf("modul =%d",mod);//mod alma işlemi için %d kullanılır çünkü sonuç tam sayı olur

return 0;
}