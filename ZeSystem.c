#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <string.h>
#include <stdlib.h>

void sBekle(int saniye) {
    time_t baslangic = time(NULL);
    while (time(NULL) - baslangic < saniye) {
        clock_t duraksa = clock() + CLOCKS_PER_SEC / 1000;
        while (clock() < duraksa);
    }
}

void msBekle(long ms) {
    clock_t hedef = (ms * CLOCKS_PER_SEC / 1000) + clock();
    while (hedef > clock()) {
        for (volatile int i = 0; i < 1000; i++);
    }
}

void Turkish() {
    bool kapali = false;
    char komut[50];
    char acil[] = "Aciliyor...";
    char cikmatusu[] = "Cikmak icin enter tusuna basin...";
    char komutlar[8][50] = {"zesystemver", "saat", "takvim", "haberler", "tarayici", "hesap makinesi", "kapat", "sayi tahmin oyunu"};
    int sayi;
    int tahmin;
    srand(time(NULL));

    while (!kapali) {
        for (int i = 0; i < 8; i++) {
            printf("%s\n", komutlar[i]);
        }
        printf("\n");

        printf("Komut gir: ");
        fgets(komut, 50, stdin);
        komut[strcspn(komut,"\n")] = 0;
        printf("\n");

        if (strcmp(komut, komutlar[0]) == 0) {
            printf("%s\n", acil);
            sBekle(1);
            printf("Z.eSystem 4\n");
            msBekle(500);
            printf("%s\n", cikmatusu);
            getchar();
            continue;
        }

        else if (strcmp(komut, komutlar[1]) == 0) {
   
            printf("%s\n", acil);
            sBekle(1);
            time_t saniye;
            struct tm *zaman_bilgisi;

            time(&saniye);

            zaman_bilgisi = localtime(&saniye);

            printf("Saat: %02d:%02d:%02d\n", zaman_bilgisi->tm_hour, zaman_bilgisi->tm_min, zaman_bilgisi->tm_sec);
            msBekle(500);
            printf("%s\n", cikmatusu);
            getchar();
            continue;
        }

        else if (strcmp(komut, komutlar[2]) == 0) {
            printf("%s\n", acil);
            sBekle(1);
            time_t tarih;
            struct tm *tarih_bilgisi;

            time(&tarih);

            tarih_bilgisi = localtime(&tarih);
            
            printf("Tarih: %02d.%02d.%02d\n", tarih_bilgisi->tm_mday, tarih_bilgisi->tm_mon + 1, tarih_bilgisi->tm_year + 1900);
            msBekle(500);
            printf("%s\n", cikmatusu);
            getchar();
            continue;
        }

        else if (strcmp(komut, komutlar[3]) == 0) {
            char haber1[] = "SarkCoparation1 Z.eSystem 4'u her ekranda calisabilecek sekilde yapti.";
            char haber2[] = "ZeryxOS 6 cikti!";
            printf("%s\n", acil);
            sBekle(1);
            printf("%s\n", haber1);
            printf("%s\n", haber2);
            msBekle(500);
            printf("%s\n", cikmatusu);
            getchar();
            continue;
        }

        else if (strcmp(komut, komutlar[4]) == 0) {
            printf("%s\n", acil);
            sBekle(1);
            char yukle[] = "Yukleniyor...";
            char tarayici_komutu[50];
            char tarayici_cikmatusu[] = "Cikmak icin enter tusuna bas";
            bool tarayicikapali = false;
            char tarayici_komutlari[4][50] = {"zesystem", "zeryxos", "c nedir", "cikis"};

            while (!tarayicikapali) {
                for (int i = 0; i < 4; i++) {
                    printf("%s\n", tarayici_komutlari[i]);
                }
                printf("\n");
                printf("Arama: ");
                fgets(tarayici_komutu, 50, stdin);
                tarayici_komutu[strcspn(tarayici_komutu, "\n")] = 0;
                printf("\n");

                if (strcmp(tarayici_komutu, tarayici_komutlari[0]) == 0) {
                    printf("%s\n", yukle);
                    sBekle(1);
                    printf("Z.eSystem, SarkCoparation1 tarafindan yapilan C isletim sistemidir.\n");
                    printf("%s\n", tarayici_cikmatusu);
                    getchar();
                    continue;
                }

                else if (strcmp(tarayici_komutu, tarayici_komutlari[1]) == 0) {
                    printf("%s\n", yukle);
                    sBekle(1);
                    printf("ZeryxOS, Sarkcoparation1 tarafindan yapilan Scratch isletim sistemidir.\n");
                    printf("%s\n", tarayici_cikmatusu);
                    getchar();
                    continue;
                }

                else if (strcmp(tarayici_komutu, tarayici_komutlari[2]) == 0) {
                    printf("%s\n", yukle);
                    sBekle(1);
                    printf("C, dusuk seviyeli, her ekranda calisan ve modern isletim sistemi yapiminda populer olan bir programlama dilidir.\n");
                    printf("%s\n", tarayici_cikmatusu);
                    getchar();
                    continue;
                }
                
                
                else if (strcmp(tarayici_komutu, tarayici_komutlari[3]) == 0) {
                    printf("Kapaniyor...\n");
                    sBekle(3);
                    tarayicikapali = true;
                }

                continue;
            }
        }
        
        if (strcmp(komut, komutlar[5]) == 0) {
            printf("%s\n", acil);
            sBekle(1);
            struct sayilar {
                float a;
                float b;
            } s;
            char hesap_makinesi_komutu[50];
            char hesap_makinesi_cikistusu[] = "Cikmak icin enter tusuna bas";
            char Hesapla[] = "Hesaplaniyor...";
            char hesap_makinesi_komutlari[7][50] = {"toplama", "cikarma", "carpma", "bolme", "cikis", "kare al", "kup al"};
            bool hesap_makinesikapali = false;

            while (!hesap_makinesikapali) {
            	for (int i = 0; i < 7; i++) {
            		printf("%s\n", hesap_makinesi_komutlari[i]);
				}
				printf("\n");

                printf("Islem: ");
                fgets(hesap_makinesi_komutu, 50, stdin);
                hesap_makinesi_komutu[strcspn(hesap_makinesi_komutu, "\n")] = 0;
                printf("\n");

                if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[0]) == 0) {
                    struct sayilar stoplama;
                    printf("Birinci sayi: ");
                    scanf("%f", &stoplama.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Ikinci sayi: ");
                    scanf("%f", &stoplama.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(2);
                    printf("Sonuc: %g\n", stoplama.a + stoplama.b);
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }

                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[1]) == 0) {
                    struct sayilar scikarma;
                    printf("Birinci sayi: ");
                    scanf("%f", &scikarma.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Ikinci sayi: ");
                    scanf("%f", &scikarma.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(2);
                    printf("Sonuc: %g\n", scikarma.a - scikarma.b);
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }

                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[2]) == 0) {
                    struct sayilar scarpma;
                    printf("Birinci sayi: ");
                    scanf("%f", &scarpma.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Ikinci sayi: ");
                    scanf("%f", &scarpma.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(2);
                    printf("Sonuc: %g\n", scarpma.a * scarpma.b);
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }

                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[3]) == 0) {
                    struct sayilar sbolme;
                    printf("Birinci sayi: ");
                    scanf("%f", &sbolme.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Ikinci sayi: ");
                    scanf("%f", &sbolme.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(2);
                    if (sbolme.b != 0) {
                        printf("Sonuc: %g\n", sbolme.a / sbolme.b);
                    } else {
                        printf("Hata: Bir sayi 0'a bolunmez!\n");
                    }
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }
                
                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[4]) == 0) {
                    printf("Program kapaniyor...\n");
                    sBekle(3);
                    hesap_makinesikapali = true;
                }

                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[5]) == 0) {
                    struct sayilar skareal;

                    printf("Bir sayi gir: ");
                    scanf("%f", &skareal.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(1);
                    printf("Sonuc: %g\n", skareal.a * skareal.a);
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }

                else if (strcmp(hesap_makinesi_komutu, hesap_makinesi_komutlari[6]) == 0) {
                    struct sayilar skupal;

                    printf("Bir sayi gir: ");
                    scanf("%f", &skupal.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", Hesapla);
                    sBekle(1);
                    printf("Sonuc: %g\n", skupal.a * skupal.a * skupal.a);
                    msBekle(500);
                    printf("%s\n", hesap_makinesi_cikistusu);
                    getchar();
                    continue;
                }

                else {
                    printf("Bilinmeyen komut!\n");
                    sBekle(1);
                    continue;
                }

                continue;
            }
        }

        else if (strcmp(komut, komutlar[6]) == 0) {
            printf("Kapaniyor...\n");
            sBekle(3);
            kapali = true;
        }

        else if (strcmp(komut, komutlar[7]) == 0) {
            sayi = rand() % 10 + 1;

            printf("1 ile 10 arasinda bir sayi sec: ");
            scanf("%d", &tahmin);
            while (getchar() != '\n');

            if (tahmin == sayi) {
                printf("Bildin!\n");
                sBekle(3);
            } else {
                printf("Bilemedin! Cevap: %d\n", sayi);
                sBekle(3);       
            }

            printf("%s\n", cikmatusu);
            getchar();
            continue;
        }

        else {
            printf("Bilinmeyen komut!\n");
            sBekle(1);
            continue;
        }
    }
}

void English() {
    bool close = false;
    char command[50];
    char open[] = "Opening...";
    char exitkey[] = "Press enter key for exit";
    char commands[8][50] = {"zesystemver", "clock", "calendar", "news", "browser", "calculator", "exit", "number guessing"};
    int guess;
    int number;
    srand(time(NULL));

    while (!close) {
        for (int i = 0; i < 8; i++) {
            printf("%s\n", commands[i]);
        }
        printf("\n");

        printf("Enter command: ");
        fgets(command, 50, stdin);
        command[strcspn(command, "\n")] = 0;
        printf("\n");

        if (strcmp(command, commands[0]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            printf("Z.eSystem 4\n");
            msBekle(500);
            printf("%s\n", exitkey);
            getchar();
            continue;
        }

        else if (strcmp(command, commands[1]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            time_t second;
            struct tm *time_info;

            time(&second);

            time_info = localtime(&second);

            printf("Time: %02d:%02d:%02d\n", time_info->tm_hour, time_info->tm_min, time_info->tm_sec);
            msBekle(500);
            printf("%s\n", exitkey);
            getchar();
            continue;
        }

        else if (strcmp(command, commands[2]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            time_t date;
            struct tm *date_info;

            time(&date);

            date_info = localtime(&date);

            printf("Date: %02d.%02d.%02d\n", date_info->tm_mday, date_info->tm_mon + 1, date_info->tm_year + 1900);
            msBekle(500);
            printf("%s\n", exitkey);
            getchar();
            continue;
        }

        else if (strcmp(command, commands[3]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            char news1[] = "SarkCoparation1 designed Z.eSystem 4 to work on any screen.";
            char news2[] = "ZeryxOS 6 has been released.";
            printf("%s\n", news1);
            printf("%s\n", news2);
            msBekle(500);
            printf("%s\n", exitkey);
            getchar();
            continue;
        }

        else if (strcmp(command, commands[4]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            bool browserclose = false;
            char browser_command[50];
            char load[] = "Loading...";
            char browser_exitkey[] = "Press enter key for exit";
            char browser_commands[4][50] = {"zesystem", "zeryxos", "what is c", "exit"};

            while (!browserclose) {
                for (int i = 0; i < 4; i++) {
                    printf("%s\n", browser_commands[i]);
                }
                printf("\n");
                
                printf("Search: ");
                fgets(browser_command, 50, stdin);
                browser_command[strcspn(browser_command, "\n")] = 0;
                printf("\n");

                if (strcmp(browser_command, browser_commands[0]) == 0) {
                    printf("%s\n", load);
                    sBekle(1);
                    printf("Z.eSystem is a C operating system developed by SarkCoparation1.\n");
                    msBekle(500);
                    printf("%s\n", browser_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(browser_command, browser_commands[1]) == 0) {
                    printf("%s\n", load);
                    sBekle(1);
                    printf("ZeryxOS is a Scratch-based operating system developed by SarkCoparation1.\n");
                    msBekle(500);
                    printf("%s\n", browser_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(browser_command, browser_commands[2]) == 0) {
                    printf("%s\n", load);
                    sBekle(1);
                    printf("C is a low-level programming language that runs on any screen and is popular in modern operating system development.\n");
                    msBekle(500);
                    printf("%s\n", browser_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(browser_command, browser_commands[3]) == 0) {
                    printf("Closing...\n");
                    sBekle(3);
                    browserclose = true;
                }

                else {
                    printf("Unknown command!\n");
                    sBekle(2);
                }

                continue;
            }
        }

        else if (strcmp(command, commands[5]) == 0) {
            printf("%s\n", open);
            sBekle(1);
            struct numbers {
                float a;
                float b;
            } s;
            char calculator_command[50];
            char calculate[] = "Calculating...\n";
            char calculator_exitkey[] = "Press enter key for exit\n";
            char calculator_commands[7][50] = {"addition", "subtraction", "multiplication", "division", "exit", "get square", "get cube"};
            bool calculator_close = false;

            while (!calculator_close) {
                for (int i = 0; i < 7; i++) {
                    printf("%s\n", calculator_commands[i]);
                }
                printf("\n");

                printf("Operation: ");
                fgets(calculator_command, 50, stdin);
                calculator_command[strcspn(calculator_command, "\n")] = 0;
                printf("\n");

                if (strcmp(calculator_command, calculator_commands[0]) == 0) {
                    struct numbers naddition;
                    printf("First number: ");
                    scanf("%f", &naddition.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Second number: ");
                    scanf("%f", &naddition.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", calculate);
                    sBekle(2);
                    printf("Result: %g\n", naddition.a + naddition.b);
                    msBekle(500);
                    printf("%s\n", calculator_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(calculator_command, calculator_commands[1]) == 0) {
                    struct numbers nsubtraction;
                    printf("First number: ");
                    scanf("%f", &nsubtraction.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Second number: ");
                    scanf("%f", &nsubtraction.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", calculate);
                    sBekle(2);
                    printf("Result: %g\n", nsubtraction.a - nsubtraction.b);
                    msBekle(500);
                    printf("%s\n", calculator_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(calculator_command, calculator_commands[2]) == 0) {
                    struct numbers nmultiplication;
                    printf("First number: ");
                    scanf("%f", &nmultiplication.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Second number: ");
                    scanf("%f", &nmultiplication.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", calculate);
                    sBekle(2);
                    printf("Result: %g\n", nmultiplication.a * nmultiplication.b);
                    msBekle(500);
                    printf("%s\n", calculator_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(calculator_command, calculator_commands[3]) == 0) {
                    struct numbers ndivision;
                    printf("First number: ");
                    scanf("%f", &ndivision.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("Second number: ");
                    scanf("%f", &ndivision.b);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", calculate);
                    sBekle(2);
                    if (ndivision.b != 0) {
                        printf("Result: %g\n", ndivision.a / ndivision.b);
                    } else {
                        printf("Error: Division by zero exception!\n");
                    }
                    msBekle(500);
                    printf("%s\n", calculator_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(calculator_command, calculator_commands[4]) == 0) {
                    printf("Calculator is closing...\n");
                    sBekle(3);
                    calculator_close = true;
                }

                else if (strcmp(calculator_command, calculator_commands[5]) == 0) {
                    struct numbers ngs;
                    printf("Enter a number: ");
                    scanf("%f", &ngs.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s", calculate);
                    sBekle(2);
                    printf("Result: %g\n", ngs.a * ngs.a);
                    msBekle(500);
                    printf("%s", calculator_exitkey);
                    getchar();
                    continue;
                }

                else if (strcmp(calculator_command, calculator_commands[6]) == 0) {
                    struct numbers ngc;
                    printf("Enter a number: ");
                    scanf("%f", &ngc.a);
                    while (getchar() != '\n');
                    printf("\n");

                    printf("%s\n", calculate);
                    sBekle(2);
                    printf("Result: %g\n", ngc.a * ngc.a * ngc.a);
                    msBekle(500);
                    printf("%s", calculator_exitkey);
                    getchar();
                    continue;
                }

                else {
                    printf("Command not found!\n");
                    sBekle(1);
                    continue;
                }

                continue;
            }
        }

        else if (strcmp(command, commands[6]) == 0) {
            printf("System is closing...\n");
            sBekle(3);
            close = true;
        }

        else if (strcmp(command, commands[7]) == 0) {
            printf("%s\n", open);
            sBekle(1);

            number = rand() % 10 + 1;

            printf("Choose a number between 1 and 10: ");
            scanf("%d", &guess);
            while (getchar() != '\n');

            if (guess == number) {
                printf("True!\n");
                sBekle(3);
            } else {
                printf("False! Answer: %d\n", number);
                sBekle(3);
            }

            printf("%s\n", exitkey);
            getchar();
            continue;
        }

        else {
            printf("Unknown command!\n");
            sBekle(1);
            continue;
        }
    }
}

int main() {
    char dil[50];
    printf("System is starting...\n");
    sBekle(2);
    printf("Welcome to Z.eSystem!\n");
    msBekle(700);
    printf("Dil/Language(English or Turkce): ");
    scanf("%49s", dil);
    while (getchar() != '\n');
    printf("\n");

    if (strcmp(dil, "Turkce") == 0) {
        printf("Turkce sectin!\n");
        sBekle(2);
        Turkish();
    }

    else if (strcmp(dil, "English") == 0) {
        printf("You chose english!\n");
        sBekle(2);
        printf("\n");
        English();
    }

    else {
        printf("Dil secilmedi, Turkce secildi!\n");
        sBekle(2);
        printf("\n");
        Turkish();
    }

    return 0;
}