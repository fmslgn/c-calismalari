#include <stdio.h>  // Standart giriş-çıkış kütüphanesini dahil et

void merhabaYaz() {  // Parametresiz fonksiyon tanımla
    printf("Merhaba C\n");  // Ekrana "Merhaba C" yazdir
}

int main() {  // Ana fonksiyon
    merhabaYaz();  // merhabaYaz fonksiyonunu çagir
    return 0;  // Programi sonlandir
}