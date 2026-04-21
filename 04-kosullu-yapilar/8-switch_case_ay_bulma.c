#include <stdio.h> // Standart giriş/çıkış kütüphanesi

int main() {
    int ay; // Ay numarasını tutacak değişken

    printf("1-12 arasynda bir sayi giriniz: "); // Kullanıcıya mesaj göster
    scanf("%d", &ay); // Kullanıcıdan sayı al

    switch (ay) { // Ay değişkenine göre dallan
        case 1: // Eğer ay = 1
            printf("Ocak\n");
            break; // Switch'ten çık
        case 2: // Eğer ay = 2
            printf("Subat\n");
            break;
        case 3:
            printf("Mart\n");
            break;
        case 4:
            printf("Nisan\n");
            break;
        case 5:
            printf("Mayis\n");
            break;
        case 6:
            printf("Haziran\n");
            break;
        case 7:
            printf("Temmuz\n");
            break;
        case 8:
            printf("Agustos\n");
            break;
        case 9:
            printf("Eylul\n");
            break;
        case 10:
            printf("Ekim\n");
            break;
        case 11:
            printf("Kasim\n");
            break;
        case 12:
            printf("Aralik\n");
            break;
        default: // Hiçbir case eşleşmezse
            printf("Gecersiz ay numarasi girdiniz.\n");
    }

    return 0; // Programı sonlandır
}