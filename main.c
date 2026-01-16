#include <stdio.h>

// İsim SOYİSİM: OĞULCAN BUĞRA TAYFUR
// Öğrenci Numarası: 2420171004
// BTK Akademi Sertifikası : https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=kK1hb7Kxdx

void sirala(int dizi[], int n) {
    int i, j, gecici;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (dizi[j] > dizi[j + 1]) {
                gecici = dizi[j];
                dizi[j] = dizi[j + 1];
                dizi[j + 1] = gecici;
            }
        }
    }
}

int arama(int dizi[], int sol, int sag, int aranan) {
    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;
        if (dizi[orta] == aranan)
            return orta;
        if (dizi[orta] < aranan)
            sol = orta + 1;
        else
            sag = orta - 1;
    }
    return -1;
}

int main() {
    int dizi[] = {45, 12, 89, 3, 22, 10, 77, 50, 6, 34};
    int n = 10;
    int sayi, sonuc;

    sirala(dizi, n);
    printf("Dizi siralandi.\n");

    printf("Aranacak sayiyi giriniz: ");
    scanf("%d", &sayi);

    sonuc = arama(dizi, 0, n - 1, sayi);

    if (sonuc != -1)
        printf("Sayi bulundu, indis: %d\n", sonuc);
    else
        printf("Sayi bulunamadi.\n");

    return 0;
}