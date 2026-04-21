#include <stdio.h>  // Standart input/output kütüphanesi

int main() {
    int secim;      // Kullanıcı seçimi için değişken
    int a, b;       // İşlem yapacağımız iki sayı

    do {            // En az bir kez çalışacak döngü başlangıcı
        printf("\n--- MENU ---\n");
        printf("1- Toplama\n");
        printf("2- Cikarma\n");
        printf("0- Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &secim);  // Kullanıcıdan seçim al

        switch (secim) {      // Seçime göre işlem yap
            case 1:           // Eğer seçim 1 ise
                printf("Iki sayi giriniz: ");
                scanf("%d %d", &a, &b);
                printf("Toplam = %d\n", a + b);
                break;
            case 2:           // Eğer seçim 2 ise
                printf("Iki sayi giriniz: ");
                scanf("%d %d", &a, &b);
                printf("Fark = %d\n", a - b);
                break;
            case 0:           // Eğer seçim 0 ise (çıkış)
                printf("Program sonlandi.\n");
                break;
            default:          // Diğer seçimler için
                printf("Gecersiz secim.\n");
        }

    } while (secim != 0);     // Seçim 0 olana kadar döngüyü tekrarla

    return 0;                 // Program sonu
}