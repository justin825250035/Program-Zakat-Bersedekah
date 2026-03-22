#include <stdio.h>

int main() {
    long gaji, zakat;
    char bulan[20];

    printf("KALKULATOR ZAKAT PROFESI\n");
    printf("Bulan : ");
    scanf("%s", bulan);
    printf("Total Gaji Bersih: Rp ");
    scanf("%ld", &gaji);

    zakat = gaji * 0.025;

    printf("\nLaporan Zakat %s:\n", bulan);
    printf("Gaji  : Rp %ld\n", gaji);
    printf("Zakat : Rp %ld\n", zakat);
    printf("---------------------------\n");
    printf("Semoga berkah!\n");

    return 0;
}