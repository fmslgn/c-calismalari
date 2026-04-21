#include <stdio.h> // Standart giriş-çıkış kütüphanesini dahil et

int main() {
    int matris[2][3] = {{1, 2, 3}, {4, 5, 6}}; // 2x3 boyutunda orijinal matrisi tanımla
    int transpoz[3][2]; // 3x2 boyutunda transpozu tutacak matrisi tanımla

    // Orijinal matrisi transpoz matrisine aktar (satırlar sütun, sütunlar satır olur)
    for (int i = 0; i < 2; i++) { // Her satırı dolaş
        for (int j = 0; j < 3; j++) { // Her sütunu dolaş
            transpoz[j][i] = matris[i][j]; // matris[i][j] → transpoz[j][i] şeklinde ata
        }
    }

    printf("Orijinal matris:\n"); // Orijinal matrisi göstermek için başlık yazdır
    for (int i = 0; i < 2; i++) { // Her satırı dolaş
        for (int j = 0; j < 3; j++) { // Her sütunu dolaş
            printf("%d ", matris[i][j]); // Elemanı yazdır
        }
        printf("\n"); // Satır sonu
    }

    printf("\nTranspoz matris:\n"); // Transpoz matrisi göstermek için başlık yazdır
    for (int i = 0; i < 3; i++) { // Her satırı dolaş
        for (int j = 0; j < 2; j++) { // Her sütunu dolaş
            printf("%d ", transpoz[i][j]); // Elemanı yazdır
        }
        printf("\n"); // Satır sonu
    }

    return 0; // Programı kapat
}