#include <stdio.h>


const int MAX_SICAKLIK = 30;
const int MIN_SICAKLIK = 10;

enum EvModu{
    KAPALI = 0,
    ECO = 1,
    KONFOR = 2,
    PARTI = 3,
    TATIL = 4
};

int main() {
    enum EvModu aktifMod = KAPALI;
    int sistemCalisiyor = 1; 
    int secim;

    
    char odalar[4][20] = {"Salon", "Yatak Odasi", "Mutfak", "Banyo"};
    int sicakliklar[4] = {22, 20, 24, 21};

    while (sistemCalisiyor) {
        printf("\n========================================\n");
        printf("   AKILLI EV IKLIMLENDIRME YONETIM SISTEMI\n");
        printf("========================================\n");
        
        printf("Mevcut Ev Modu: ");
        switch (aktifMod) {
            case KAPALI: printf("KAPALI\n"); break;
            case ECO: printf("ECO\n"); break;
            case KONFOR: printf("KONFOR\n"); break;
            case PARTI: printf("PARTI\n"); break;
            case TATIL: printf("TATIL\n"); break;
        }

        printf("1. Modu Degistir\n");
        printf("2. Oda Sicakliklarini Listele\n");
        printf("3. Manuel Sicaklik Ayarla\n");
        printf("4. Cikis Yap\n");
        printf("Seciminiz (1-4): ");

        if (scanf("%d", &secim) != 1) {
            printf("-> Hatali giris yaptiniz!\n");
            while (getchar() != '\n'); 
            continue;
        }

        switch (secim) {
            case 1: {
                int modSecim;
                printf("\n--- MOD SECENEKLERI ---\n");
                printf("0-KAPALI | 1-ECO | 2-KONFOR | 3-PARTI | 4-TATIL\n");
                printf("Gecmek istediginiz mod numarasini girin: ");
                scanf("%d", &modSecim);

                
                if (modSecim >= 0 && modSecim <= 4) {
                    aktifMod = modSecim;
                    printf("-> Sistem modu basariyla degistirildi.\n");
                } else {
                    printf("-> Hatali secim! Lutfen 0 ile 4 arasinda bir sayi girin.\n");
                }
                break;
            }

            case 2: {
                printf("\n--- ODA SICAKLIKLARI ---\n");
                int i;
                for (i = 0; i < 4; i++) {
                    printf("- %s: %d C\n", odalar[i], sicakliklar[i]);
                }
                break;
            }

            case 3: {
                int odaIndex, yeniSicaklik, i;
                printf("\n--- MANUEL SICAKLIK AYARI ---\n");
                
                for (i = 0; i < 4; i++) {
                    printf("%d. %s (%d C)\n", i, odalar[i], sicakliklar[i]);
                }
                
                printf("Aylamak istediginiz odanin numarasini girin (0-3): ");
                scanf("%d", &odaIndex);

                if (odaIndex >= 0 && odaIndex < 4) {
                    printf("Yeni sicaklik degerini girin (Sinirlar: %d C - %d C): ", MIN_SICAKLIK, MAX_SICAKLIK);
                    scanf("%d", &yeniSicaklik);

                    
                    if (yeniSicaklik >= MIN_SICAKLIK && yeniSicaklik <= MAX_SICAKLIK) {
                        sicakliklar[odaIndex] = yeniSicaklik;
                        printf("-> Basarili! %s yeni sicakligi %d C oldu.\n", odalar[odaIndex], yeniSicaklik);
                    } else {
                        printf("-> HATA: Girilen sicaklik sinir disi! Deger %d ile %d arasinda olmalidir.\n", MIN_SICAKLIK, MAX_SICAKLIK);
                    }
                } else{
                    printf("-> Gecersiz oda numarasi sectiniz.\n");
                }
                break;
            }

            case 4:
                printf("Sistem kapatiliyor. Iyi gunler dileriz!\n");
                sistemCalisiyor = 0; 
                break;

            default:
                printf("-> Gecersiz islem! Lutfen 1-4 arasinda bir secim yapin.\n");
                break;
        }
    }

    return 0;
}