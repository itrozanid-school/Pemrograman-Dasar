#include <stdio.h>
#include <string.h>

int main() {
    const int MAX = 50;
    const int adminFee = 50000;
    char name[100], nim[50];
    int allowance, count, idx;
    int expenses[50], total = 0;

    printf("Nama Mahasiswa: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("NIM: ");
    fgets(nim, sizeof(nim), stdin);
    nim[strcspn(nim, "\n")] = '\0';

    printf("Uang Saku: ");
    scanf("%d", &allowance);

    printf("Jumlah pengeluaran (maks %d): ", MAX);
    scanf("%d", &count);

    for (int i = 0; i < count; i++) {
        printf("Pengeluaran ke-%d: ", i + 1);
        scanf("%d", &expenses[i]);
    }

    printf("\n--- Daftar Pengeluaran ---\n");
    for (int i = 0; i < count; i++) {
        printf("Indeks %d: Rp %d\n", i, expenses[i]);
        total += expenses[i];
    }

    printf("\nTotal Pengeluaran : Rp %d\n", total);
    printf("Rata-rata         : Rp %.2f\n", (float)total / count);
    printf("Sisa Saldo        : Rp %d\n", allowance - total - adminFee);

    printf("\nMasukkan indeks yang ingin diubah (0-%d): ", count - 1);
    scanf("%d", &idx);

    if (idx >= 0 && idx < count) {
        printf("Masukkan nominal baru: ");
        scanf("%d", &expenses[idx]);

        total = 0;
        printf("\n--- Daftar Pengeluaran Baru ---\n");
        for (int i = 0; i < count; i++) {
            printf("Indeks %d: Rp %d\n", i, expenses[i]);
            total += expenses[i];
        }

        printf("\nTotal Pengeluaran : Rp %d\n", total);
        printf("Rata-rata         : Rp %.2f\n", (float)total / count);
        printf("Sisa Saldo        : Rp %d\n", allowance - total - adminFee);
    }

    return 0;
}
