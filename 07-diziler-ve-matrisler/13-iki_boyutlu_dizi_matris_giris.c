#include <stdio.h> // Standart giriş/çıkış kütüphanesini dahil et

int main() {
    int matris[2][2] = {{1, 2}, {3, 4}}; // 2x2 boyutunda matris tanımla ve değerlerle doldur

    printf("Matris:\n"); // "Matris:" başlığını yazdır

    for (int i = 0; i < 2; i++) { // Satırlar için döngü (0'dan 1'e kadar)
        for (int j = 0; j < 2; j++) { // Sütunlar için döngü (0'dan 1'e kadar)
            printf("%d ", matris[i][j]); // Matris elemanını yazdır
        }
        printf("\n"); // Yeni satıra geç
    }

    return 0; // Programı başarıyla sonlandır
}