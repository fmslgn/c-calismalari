#include <stdio.h>  // Standart giriş/çıkış kütüphanesini dahil et

int main() {
    int matris1[2][2] = {{1, 2}, {3, 4}};  // 2x2 boyutunda ilk matrisi tanımla ve başlat
    int matris2[2][2] = {{5, 6}, {7, 8}};  // 2x2 boyutunda ikinci matrisi tanımla ve başlat
    int sonuc[2][2];  // Sonuç için 2x2 matrisi tanımla

    for (int i = 0; i < 2; i++) {  // Her satır için döngü
        for (int j = 0; j < 2; j++) {  // Her sütun için iç döngü
            sonuc[i][j] = matris1[i][j] + matris2[i][j];  // İki matrisin elemanlarını topla
        }
    }

    printf("Toplam matrisi:\n");  // Başlık yazdır

    for (int i = 0; i < 2; i++) {  // Her satır için döngü
        for (int j = 0; j < 2; j++) {  // Her sütun için iç döngü
            printf("%d ", sonuc[i][j]);  // Matris elemanını yazdır
        }
        printf("\n");  // Satır sonu için yeni satıra geç
    }

    return 0;  // Programı başarıyla sonlandır
}