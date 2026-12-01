#include <stdio.h>

float bakiye = 0;

void paraYatir() {
    float miktar;
    printf("Yatirilacak miktar: ");
    scanf("%f", &miktar);

    if(miktar > 0) {
        bakiye += miktar;
        printf("Para yatirildi!\n");
    } else {
        printf("Gecersiz miktar!\n");
    }
}

void paraCek() {
    float miktar;
    printf("Cekilecek miktar: ");
    scanf("%f", &miktar);

    if(miktar <= bakiye && miktar > 0) {
        bakiye -= miktar;
        printf("Para cekildi!\n");
    } else {
        printf("Yetersiz bakiye veya gecersiz miktar!\n");
    }
}

void bakiyeGoster() {
    printf("Mevcut bakiye: %.2f TL\n", bakiye);
}

int main() {
    int secim;

    do {
        printf("\n--- BANKA SISTEMI ---\n");
        printf("1- Para Yatir\n");
        printf("2- Para Cek\n");
        printf("3- Bakiye Goster\n");
        printf("4- Cikis\n");
        printf("Seciminiz: ");
        scanf("%d", &secim);

        switch(secim) {
            case 1: paraYatir(); break;
            case 2: paraCek(); break;
            case 3: bakiyeGoster(); break;
            case 4: printf("Cikis yapiliyor...\n"); break;
            default: printf("Gecersiz secim!\n");
        }

    } while(secim != 4);

    return 0;
}
