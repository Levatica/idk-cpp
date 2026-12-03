#include <stdio.h>
#include <stdbool.h>

int main() {
    int kode;
    int akun, pin, keluar, masuk;
    int saldo2004 = 1200000;
    int saldo2304 = 1200000;

    while (true) {
        printf("\nSelamat Datang\n\n");
        printf("Silahkan Masukkan Kode ATM : ");
        if (scanf("%4d", &akun) != 1) {
            printf("Input tidak valid!\n");
            int ch;
            
            continue;
        }

        if (akun == 2004) {
            printf("Silahkan Masukkan Pin\n\n");
            printf("Akun 2004 > ");
            scanf("%d", &pin);
            printf("\n\n");

            if (pin == 121209) {
                while (true) {
                    printf("Silahkan pilih metode\n\n");
                    printf("Tarik Tunai (1)\n");
                    printf("Cek Saldo (2)\n");
                    printf("Setor Tunai (3)\n");
                    printf("Keluar (4)\n\n");
                    printf("Akun 2004 > ");
                    scanf("%1d", &kode);

                    if (kode == 1) {
                        printf("Masukkan jumlah tarik tunai > ");
                        scanf("%d", &keluar);
                        if (keluar > saldo2004) {
                            printf("Saldo tidak mencukupi!\n\n");
                        } else if (keluar <= 0) {
                            printf("Jumlah harus lebih dari 0!\n\n!");
                        } else {
                            saldo2004 -= keluar;
                            printf("Sisa saldo saat ini = Rp. %d\n\n", saldo2004);
                        }
                    } else if (kode == 2) {
                        printf("Saldo saat ini = Rp. %d\n\n", saldo2004);
                    } else if (kode == 3) {
                        printf("Setorkan saldo > ");
                        scanf("%d", &masuk);
                        if (masuk <= 0) {
                            printf("Jumlah harus lebih dari 0!\n\n");
                        } else {
                            saldo2004 += masuk;
                            printf("Hasil saldo anda saat ini adalah Rp. %d\n\n", saldo2004);
                        }
                    } else if (kode == 4) {
                        printf("Terima Kasih Telah Menggunakan ATM Kami\n\n");
                        break;
                    } else {
                        printf("Pilihan tidak tersedia!\n\n");
                    }
                }
            } else {
                printf("PIN salah!\n\n");
            }
        } else if (akun == 2304) {
            printf("Silahkan Masukkan Pin\n\n");
            printf("Akun 2304 > ");
            scanf("%d", &pin);
            printf("\n\n");

            if (pin == 908922) {
                while (true) {
                    printf("Silahkan pilih metode\n\n");
                    printf("Tarik Tunai (1)\n");
                    printf("Cek Saldo (2)\n");
                    printf("Setor Tunai (3)\n");
                    printf("Keluar (4)\n\n");
                    printf("Akun 2304 > ");
                    scanf("%1d", &kode);

                    if (kode == 1) {
                        printf("Masukkan jumlah tarik tunai > ");
                        scanf("%d", &keluar);
                        if (keluar > saldo2304) {
                            printf("Saldo tidak mencukupi!\n\n");
                        } else if (keluar <= 0) {
                            printf("Jumlah harus lebih dari 0!\n\n");
                        } else {
                            saldo2304 -= keluar;
                            printf("Sisa saldo saat ini = Rp. %d\n\n", saldo2304);
                        }
                    } else if (kode == 2) {
                        printf("Saldo saat ini = Rp. %d\n\n", saldo2304);
                    } else if (kode == 3) {
                        printf("Setorkan saldo > ");
                        scanf("%d", &masuk);
                        if (masuk <= 0) {
                            printf("Jumlah harus lebih dari 0!\n\n");
                        } else {
                            saldo2304 += masuk;
                            printf("Hasil saldo anda saat ini adalah Rp. %d\n\n", saldo2304);
                        }
                    } else if (kode == 4) {
                        printf("Terima Kasih Telah Menggunakan ATM Kami\n\n");
                        break;
                    } else {
                        printf("Pilihan tidak tersedia!\n\n");
                    }
                }
            } else {
                printf("PIN salah!\n\n");
            }
        } else {
            printf("Kode ATM tidak terdaftar!\n\n");
        }
    }

    return 0;
}
