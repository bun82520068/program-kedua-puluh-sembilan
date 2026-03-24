#include <stdio.h>

int main() {
    char nama[50];
    char nik[20];
    char alamat[100];
    char tahunLahir[10];
    FILE *file;

    printf("---Input Biodata MAHASISWA---\n");

    printf("Nama: ");
    scanf("%s", nama);

    printf("NIK: ");
    scanf("%s", nik);

    printf("Alamat: ");
    scanf("%s", alamat);

    printf("Tahun Lahir: ");
    scanf("%s", tahunLahir);

    file = fopen("biodata.txt", "w");

    if (file == NULL) {
        printf("File tidak bisa dibuat!\n");
        return 1;
    }

    fprintf(file, "---Data MAHASISWA---\n");
    fprintf(file, "Nama: %s\n", nama);
    fprintf(file, "NIK: %s\n", nik);
    fprintf(file, "Alamat: %s\n", alamat);
    fprintf(file, "Tahun Lahir: %s\n", tahunLahir);

    fclose(file);

    printf("\nData tersimpan ke biodata.txt\n");

    return 0;
}