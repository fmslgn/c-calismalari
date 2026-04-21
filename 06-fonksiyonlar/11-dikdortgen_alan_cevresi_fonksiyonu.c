#include <stdio.h>  // Standart giriş/çıkış kütüphanesi

// Dikdörtgenin alanını hesaplayan fonksiyon
int alanHesapla(int kisaKenar, int uzunKenar) {
    return kisaKenar * uzunKenar;  // Kısa kenar * Uzun kenar
}

// Dikdörtgenin çevresini hesaplayan fonksiyon
int cevreHesapla(int kisaKenar, int uzunKenar) {
    return 2 * (kisaKenar + uzunKenar);  // 2 * (Kısa kenar + Uzun kenar)
}

int main() {
    int kisa, uzun;  // Kenar uzunluklarını tutacak değişkenler

    printf("Kisa ve uzun kenari giriniz: ");  // Kullanıcıdan giriş iste
    scanf("%d %d", &kisa, &uzun);  // Girişi oku ve değişkenlere ata

    printf("Alan = %d\n", alanHesapla(kisa, uzun));  // Alan fonksiyonunu çağır ve yazdır
    printf("Cevre = %d\n", cevreHesapla(kisa, uzun));  // Çevre fonksiyonunu çağır ve yazdır

    return 0;  // Program sonu
}