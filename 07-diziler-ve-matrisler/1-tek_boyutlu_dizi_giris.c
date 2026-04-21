#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {  // Ana fonksiyon
    int sayilar[5] = {10, 20, 30, 40, 50};  // 5 elemanlı tamsayı dizisi oluştur ve başlat

    for (int i = 0; i < 5; i++) {  // 0'dan 4'e kadar döngü yap
        printf("sayilar[%d] = %d\n", i, sayilar[i]);  // Dizi elemanlarını ekrana yazdır
    }

    return 0;  // Programı sonlandır
}