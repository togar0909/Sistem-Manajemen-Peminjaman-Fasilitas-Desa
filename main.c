#include <stdio.h>

int main() {
    int idBarang;
    char namaBarang[50];
    char namaPeminjam[50];
    char tanggalPengembalian[20];
    char kondisi[20];

    printf("=== PENCATATAN PENGEMBALIAN SARPRAS ===\n");

    printf("Masukkan ID Barang           : ");
    scanf("%d", &idBarang);

    printf("Masukkan Nama Barang         : ");
    scanf(" %[^\n]", namaBarang);

    printf("Masukkan Nama Peminjam       : ");
    scanf(" %[^\n]", namaPeminjam);

    printf("Masukkan Tanggal Pengembalian: ");
    scanf(" %[^\n]", tanggalPengembalian);

    printf("Kondisi Barang (Baik/Rusak)  : ");
    scanf(" %s", kondisi);

    printf("\n=== DATA PENGEMBALIAN ===\n");
    printf("ID Barang            : %d\n", idBarang);
    printf("Nama Barang          : %s\n", namaBarang);
    printf("Nama Peminjam        : %s\n", namaPeminjam);
    printf("Tanggal Pengembalian : %s\n", tanggalPengembalian);
    printf("Kondisi Barang       : %s\n", kondisi);
    printf("Status Barang        : Tersedia\n");

    return 0;
}
