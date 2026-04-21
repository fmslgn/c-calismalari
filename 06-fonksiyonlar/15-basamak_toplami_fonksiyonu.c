#include <stdio.h> // Standart input/output kütüphanesini içe aktar

int basamakToplami(int sayi) { // Basamakları toplayan fonksiyon tanımla
    int toplam = 0; // Toplamı tutacak değişkeni sıfırla

    while (sayi != 0) { // Sayı sıfır olana kadar döngüyü devam ettir
        toplam += sayi % 10; // Son basamağı çıkar ve toplama ekle
        sayi /= 10; // Sayının son basamağını sil (bir basamak geriye git)
    }

    return toplam; // Hesaplanan toplamı geri döndür
}

int main() { // Ana fonksiyon
    int sayi; // Kullanıcı tarafından girilecek sayıyı tutacak değişken

    printf("Bir sayi giriniz: "); // Kullanıcıya metin yazdır
    scanf("%d", &sayi); // Kullanıcıdan sayı girdisini oku

    printf("Basamaklar toplami = %d\n", basamakToplami(sayi)); // Sonucu hesapla ve yazdır

    return 0; // Programı başarıyla sonlandır
}