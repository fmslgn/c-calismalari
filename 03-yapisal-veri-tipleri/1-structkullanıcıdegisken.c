#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//personel bilgisi oluştur
struct PersonelBilgi
{
    int yas;
    float maas;         //struck ta ne istediğinin tanımını yapıyorsun
    char isim[30];
    char cinsiyet[8];
};
int main(){
    struct PersonelBilgi Personel1; //1. personel alanlarına değer ver
    strcpy(Personel1.isim,"Furkan");
    strcpy(Personel1.cinsiyet,"erkek");
    Personel1.yas = 22;
    Personel1.maas = 10.000;
    //ekrana yazdır
    printf("Personel Adi:%s\n",Personel1.isim);
    printf("Personel Cinsiyet: %s\n",Personel1.cinsiyet);
    printf("Personel Yasi: %d\n", Personel1.yas);
    printf("Personel Maas:%.3lf\n",Personel1.maas);
    printf(".................................\n");  
    //farklı personel tanımlama yöntemi(alternatif)
    struct PersonelBilgi Personel2 = {33,15.000, "Mehmet","erkek"}; //yaş, maaş , isim , cinsiyet tanımlandı
    printf("Peersonel Adi: %s\n",Personel2.isim);
    printf("Personel Cinsiyet: %s\n",Personel2.cinsiyet);
    printf("Personel Yasi: %d\n", Personel2.yas);
    printf("Personel Maas: %.3lf\n",Personel2.maas);
    printf(".................................\n");
    // personel bilgisi kopyalama
    struct PersonelBilgi kopyalama;
    kopyalama = Personel2;
    //personel 2 değerini yazdır
    printf("Personel Adi: %s\n",kopyalama.isim);
    printf("Personel Cinsiyet: %s\n",kopyalama.cinsiyet);
    printf("Personel Yasi:%d\n",kopyalama.yas);
    printf("Personel Maas: %.3lf\n",kopyalama.maas);


    

    return 0;

}
/*struct kendi içerisindeki değişkenleri aynı anda tutar hafızada onun için büyük yer açar*/
