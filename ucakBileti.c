#include <stdio.h>

int sayiAl(int enAz, int enCok)
{
    int sayi, sonuc;

    do {
        printf("Seciminiz (%d-%d): ", enAz, enCok);
        sonuc = scanf("%d", &sayi);
        while (getchar() != '\n');

        if (sonuc != 1 || sayi < enAz || sayi > enCok)
            printf("Hatali giris!\n");
    } while (sonuc != 1 || sayi < enAz || sayi > enCok);

    return sayi;
}

int biletAl(int ucus1[], int ucus2[], int ucus3[])
{
    int ucus, no, i, dolu;

    printf("\n1) Ankara - Istanbul  1500 TL");
    printf("\n2) Ankara - Izmir     1200 TL");
    printf("\n3) Ankara - Antalya   1800 TL\n");
    ucus = sayiAl(1, 3);

    printf("\n");
    for (i = 0; i < 20; i++) {
        if (ucus == 1)
            dolu = ucus1[i];
        else if (ucus == 2)
            dolu = ucus2[i];
        else
            dolu = ucus3[i];

        if (dolu == 1)
            printf("[ X] ");
        else
            printf("[%2d] ", i + 1);

        if (i % 4 == 3)
            printf("\n");
    }

    printf("Koltuk numarasi (vazgecmek icin 0)\n");
    no = sayiAl(0, 20);

    if (no == 0)
        return 0;

    if ((ucus == 1 && ucus1[no - 1] == 1) ||
        (ucus == 2 && ucus2[no - 1] == 1) ||
        (ucus == 3 && ucus3[no - 1] == 1)) {
        printf("Bu koltuk dolu!\n");
        return 0;
    }

    if (ucus == 1)
        ucus1[no - 1] = 1;
    else if (ucus == 2)
        ucus2[no - 1] = 1;
    else
        ucus3[no - 1] = 1;

    printf("Bilet alindi. Ucus: %d, Koltuk: %d\n", ucus, no);
    return 0;
}

int biletIptal(int ucus1[], int ucus2[], int ucus3[])
{
    int i, secim;
    int adet = 0;

    printf("\n");
    for (i = 0; i < 20; i++) {
        if (ucus1[i] == 1) {
            adet++;
            printf("%d) Ankara - Istanbul, Koltuk %d\n", adet, i + 1);
        }
    }
    for (i = 0; i < 20; i++) {
        if (ucus2[i] == 1) {
            adet++;
            printf("%d) Ankara - Izmir, Koltuk %d\n", adet, i + 1);
        }
    }
    for (i = 0; i < 20; i++) {
        if (ucus3[i] == 1) {
            adet++;
            printf("%d) Ankara - Antalya, Koltuk %d\n", adet, i + 1);
        }
    }

    if (adet == 0) {
        printf("Biletiniz bulunmamaktadir.\n");
        return 0;
    }

    printf("Iptal edilecek bilet (vazgecmek icin 0)\n");
    secim = sayiAl(0, adet);
    if (secim == 0)
        return 0;

    adet = 0;
    for (i = 0; i < 20; i++) {
        if (ucus1[i] == 1) {
            adet++;
            if (adet == secim)
                ucus1[i] = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        if (ucus2[i] == 1) {
            adet++;
            if (adet == secim)
                ucus2[i] = 0;
        }
    }
    for (i = 0; i < 20; i++) {
        if (ucus3[i] == 1) {
            adet++;
            if (adet == secim)
                ucus3[i] = 0;
        }
    }

    printf("Bilet iptal edildi.\n");
    return 0;
}

int main()
{
    int ucus1[20] = {0};
    int ucus2[20] = {0};
    int ucus3[20] = {0};
    int secim;

    do {
        printf("\n--- UCAK BILETI SISTEMI ---\n");
        printf("1) Bilet al\n");
        printf("2) Bilet iptal et\n");
        printf("0) Cikis\n");
        secim = sayiAl(0, 2);

        if (secim == 1)
            biletAl(ucus1, ucus2, ucus3);
        else if (secim == 2)
            biletIptal(ucus1, ucus2, ucus3);
    } while (secim != 0);

    printf("Iyi ucuslar!\n");
    return 0;
}
