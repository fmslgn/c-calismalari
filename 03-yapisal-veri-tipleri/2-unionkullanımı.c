#include<stdio.h>
#include<string.h>

union Veri
{
    int i;
    float f;
    char str[20];
};

int main(){
    union Veri veri; //Veri isimli UNion titpine veri adında değişken oluşturuluyor
    veri.i = 10; //10 değeri atandı
    veri.f = 220.5; //220.5 değeri atandı
    strcpy(veri.str,"Deneme"); //sadece veri.str kısmını alır ve içindeki tanımlı olan değişkeni yazar

    printf("Veri buyuklugu: %d\n",sizeof(veri));
    printf("veri.i%d\n",veri.i);
    printf("veri.f: %.2f\n",veri.f);
    printf("veri.str:%s\n",veri.str);

    printf("...................\n");
    
    veri.i = 103;
    printf("Veri buyuklugu: %d\n",sizeof(veri));
    printf("veri.i%d\n",veri.i); //sadece bu kısmı görür ve yazdırır
    printf("veri.f: %.2f\n",veri.f);
    printf("veri.str:%s\n",veri.str);

    printf("...................\n");

    veri.f = -203.45; 
    printf("Veri buyuklugu: %d\n",sizeof(veri));
    printf("veri.i%d\n",veri.i);
    printf("veri.f: %.2f\n",veri.f); //sadece bu kısmı görür ve yazdırır
    printf("veri.str:%s\n",veri.str);

    printf("...................\n");






    return 0;

}
/*struck tan farklı olarak 
sadece 1 veri yapısı tutar
hafıza yada bellek sıkıntısı yada kısıtı varsa kullanılır
içerisindeki değişkenlere aynı anda ihtiyaç duyulmuyorsa kullanılır
bir değişkene erişildiğinde diğerleri bozulur
*/