#include <stdio.h>

int main() {
    int yas;  // Yaş değişkeni

    printf("Yasinizi giriniz: ");  // Kullanıcıya yaş girmesini isteme
    scanf("%d", &yas);  // Kullanıcıdan yaş değeri alma

    if (yas >= 18) {  // 18 yaş ve üzeri ise
        printf("Resitsiniz.\n");  // Reşit mesajı
    } else {  // 18 yaştan küçükse
        printf("Resit degilsiniz.\n");  // Reşit değil mesajı
    }

    return 0;
}