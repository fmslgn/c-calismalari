#include <stdio.h>
#include <string.h>

int main(){
    char metin1[20] = "Merhaba ";
    char metin2[] = "Dunya!";
    char metin3[20];

    strcat(metin1,metin2); //metin 2 yi metin birin arkasına ekle metin 1 değişsin
    printf("%s\n",metin1);//metin 1 i yazdır
    strcpy(metin3,metin1);//metin 1 i metin 3 e kopyala
    printf("%s\n",metin3);// metin 3 ü yazdır
    /* bu durumda ekran çıktıları
    metin 1  Merhaba Dünya! 
    metin 2  Dünya!
    metin 3 Merhaba Dünya!
    */
    printf("%d\n", strcmp(metin1,metin3)); // strcmp aradaki sayı farkını dönderir 0 olucak eşit oldukları için
    printf("%d\n", strcmp(metin1,metin2)); // 9 olucak metin 1 ile metin 2 arasındaki fark
    printf("%d",strcmp(metin2,metin1)); // -9 metin 2 de olup da metin 1 de olmayan karakterler için
    return 0;
}
/*hafızada ayırdığın alandan daha fazla karakter kullanamazsın*/
/*strcat: string concatenate (birleştirme) yapar
strcpy: string copy (kopyalama) yapar */
/*strcmp: string compare (karşılaştırma) yapar, iki string birbirine eşitse 0 döner, ilk string ikinci stringten büyükse pozitif, küçükse negatif bir değer döner.*/