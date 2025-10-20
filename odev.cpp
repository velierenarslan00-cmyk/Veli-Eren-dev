#include <stdio.h>
#include <conio.h>

main()
{


    int sayi1 ,sayi2, toplam, asal,i ,v;
    printf("birinci sayiyý giriniz:");
    scanf("%d", &sayi1);
    printf("ikinci sayiyý giriniz:");
    scanf("%d", &sayi2);

     if (sayi1 > sayi2) 
    {
        int temp = sayi1;
        sayi1 = sayi2;
        sayi2 = temp;
    }
    for (i = sayi1 + 1; i < sayi2; i++) {
        if (i < 2) 

        asal = 1;
        for (v = 2; v <= i / 2; v++) {
            if (i % v == 0) {
                asal = 0;
                
            }
        }

       if (asal == 1) {
            printf("%d ", i);
            toplam += i; 
        }
    }

    printf("\nAsal sayi  ttoplami: %d\n", toplam);

    getch();
}

