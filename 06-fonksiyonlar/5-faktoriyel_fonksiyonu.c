#include <stdio.h>  // Giriş-çıkış işlemleri için kütüphane

long long faktoriyel(int n) {  // Faktöriyel hesaplayan fonksiyon
    long long sonuc = 1;  // Sonuç değişkeni, başlangıç değeri 1

    for (int i = 1; i <= n; i++) {  // 1'den n'ye kadar döngü
        sonuc *= i;  // Sonucu i ile çarp
    }

    return sonuc;  // Hesaplanan faktöriyeli döndür
}

int main() {  // Ana fonksiyon
    int sayi;  // Kullanıcıdan girilecek sayı

    printf("Bir sayi giriniz: ");  // Kullanıcıya mesaj göster
    scanf("%d", &sayi);  // Kullanıcıdan sayı oku

    if (sayi < 0) {  // Negatif sayı kontrolü
        printf("Negatif sayinin faktoriyeli hesaplanmaz.\n");  // Uyarı mesajı
    } else {  // Pozitif veya sıfır ise
        printf("%d! = %lld\n", sayi, faktoriyel(sayi));  // Faktöriyeli hesapla ve yazdır
    }

    return 0;  // Programı kapat
}