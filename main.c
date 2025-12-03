#include <stdio.h>
#include <stdlib.h>

int main() {
    int hari, pilihan, disiplin = 50;

    printf("======================================\n");
    printf("      SIMULATOR KEBIASAAN SISWA \n");
    printf("======================================\n");
    printf("Nilai disiplin awal: %d\n\n", disiplin);

    for (hari = 1; hari <= 7; hari++) {
        printf("Hari %d - Pilih kegiatan kamu:\n", hari);
        printf("1. Tidak mengerjakan PR (-10)\n");
        printf("2. Telat bangun (-5)\n");
        printf("3. Tidur siang lama (-7)\n");
        printf("4. Kegiatan normal (+0)\n");
        printf("5. Mengerjakan PR (+10)\n");
        printf("6. Membantu orang tua (+7)\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);

        printf("Kegiatan   : ");

        switch (pilihan) {
            case 1:
                printf("Tidak mengerjakan PR (-10)\n");
                disiplin -= 10;
                break;
            case 2:
                printf("Telat bangun (-5)\n");
                disiplin -= 5;
                break;
            case 3:
                printf("Tidur siang lama (-7)\n");
                disiplin -= 7;
                break;
            case 4:
                printf("Kegiatan normal (+0)\n");
                break;
            case 5:
                printf("Mengerjakan PR (+10)\n");
                disiplin += 10;
                break;
            case 6:
                printf("Membantu orang tua (+7)\n");
                disiplin += 7;
                break;
            default:
                printf("Pilihan tidak valid! Tidak ada perubahan.\n");
                break;
        }

        if (disiplin < 0)
            disiplin = 0;

        printf("Nilai Disiplin Sekarang: %d\n", disiplin);
        printf("---------------------------------------\n");
    }

    // INI HASIL AKHIRNYA
    printf("\n=======================================\n");
    printf("          HASIL AKHIR MINGGUAN\n");
    printf("=======================================\n");
    printf("Nilai Disiplin Akhir: %d\n", disiplin);

    if (disiplin >= 80) {
        printf("Status: SISWA TELADAN\n");
    }
    else if (disiplin >= 50) {
        printf("Status: NORMAL\n");
    }
    else if (disiplin >= 20) {
        printf("Status: WAH,SERING BOLOS INI\n");
    }
    else {
        printf("Status: PARAH, BUTUH PEMBINAAN!\n");
    }

    printf("=======================================\n");

    return 0;
}
