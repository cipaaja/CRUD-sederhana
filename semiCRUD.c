#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX 100

// ===== ARRAY DATA =====
char nama[MAX][50];
char nim[MAX][20];
int uts[MAX];
int uas[MAX];
int jumlah = 0;
char cariNIM[20];

// ====== FUNCTION PAUSE ========
void pause()
{
    printf("\nTekan Enter untuk kembali...");
    getchar(); // menangkap \n tersisa
    getchar(); // nunggu user benar-benar tekan Enter
}

// ===== FUNCTION TAMBAH DATA =====
void tambahData()
{
    if (jumlah >= MAX)
    {
        printf("Data sudah penuh!\n");
        return;
    }

    printf("Masukkan nama mahasiswa : ");
    scanf(" %[^\n]", nama[jumlah]);

    printf("Masukkan NIM mahasiswa  : ");
    scanf(" %[^\n]", nim[jumlah]);

    printf("Masukkan nilai UTS      : ");
    scanf("%d", &uts[jumlah]);

    printf("Masukkan nilai UAS      : ");
    scanf("%d", &uas[jumlah]);

    jumlah++;

    printf("\nMahasiswa berhasil ditambahkan!\n");
    pause();
}

// ===== TAMPIL DATA =====
void tampilData()
{
    if (jumlah == 0)
    {
        printf("Belum ada data mahasiswa.\n");
        pause();
    }

    printf("\n=== DATA MAHASISWA ===\n");
    for (int i = 0; i < jumlah; i++)
    {
        printf("%d.\n", i + 1);
        printf("Nama : %s\n", nama[i]);
        printf("NIM  : %s\n", nim[i]);
        printf("UTS  : %d\n", uts[i]);
        printf("UAS  : %d\n\n", uas[i]);
    }

    pause();
}

// ===== CARI MAHASISWA =====
void cariMahasiswa()
{
    char cari[50];
    printf("masukkan nama mahasiswa yang ingin dicari : ");
    scanf(" %[^\n]", cari);

    for (int i = 0; i < jumlah; i++)
    {
        if (strcmp(nama[i], cari) == 0)
        {

            printf("mahasiswa ditemukan :\n");
            printf("nama : %s\n", nama[i]);
            printf("NIM : %s\n", nim[i]);
            printf("nilai UTS : %.2f\n", (float)uts[i]);
            printf("nilai UAS : %.2f ", (float)uas[i]);

            pause();

            return;
        }
    }

    printf("mahasiswa tidak ditemukan!\n");
    pause();
}

// ===== RATA-RATA =====
void hitungRata()
{
    if (jumlah == 0)
    {
        printf("Belum ada data.\n");
        pause();
        return;
    }

    float total = 0;
    for (int i = 0; i < jumlah; i++)
    {
        
        total += (uts[i] + uas[i]) / 2.0;
    }

    float rata = total / jumlah;
    printf("Rata-rata nilai mahasiswa: %.2f\n\n", rata);
    pause();

    return;
}

// ===== MENU =====
void menu()
{
    printf("\nmenu utama :\n");
    printf("1. tambah data mahasiswa\n");
    printf("2. tampilkan semua data mahasiswa\n");
    printf("3. cari mahasiswa berdasarkan nama\n");
    printf("4. hitung rata rata nilai mahasiswa\n");
    printf("5. edit data mahasiswa berdasarkan NIM\n");
    printf("6. hapus data mahasiswa berdasarkan NIM\n");
    printf("7. keluar\n");
}

void editData()
{
    printf("Masukkan NIM mahasiswa yang ingin diedit: ");
    scanf(" %[^\n]", cariNIM);

    for (int i = 0; i < jumlah; i++)
    {
        if (strcmp(nim[i], cariNIM) == 0)
        {

            printf("\nData ditemukan!\n");
            printf("Nama : %s\n", nama[i]);
            printf("NIM  : %s\n", nim[i]);
            printf("UTS  : %d\n", uts[i]);
            printf("UAS  : %d\n\n", uas[i]);

            printf("Masukkan nama baru  : ");
            scanf(" %[^\n]", nama[i]);

            // printf("Masukkan NIM baru   : ");
            // scanf(" %[^\n]", nim[i]);

            printf("Masukkan nilai UTS baru : ");
            scanf("%d", &uts[i]);

            printf("Masukkan nilai UAS baru : ");
            scanf("%d", &uas[i]);

            printf("\nData mahasiswa berhasil diupdate!\n");
            pause();
            return;
        }
    }
    printf("NIM tidak ditemukan!\n");
    pause();
}

void deleteData()
{
    printf("Masukkan NIM mahasiswa yang ingin dihapus: ");
    scanf(" %[^\n]", cariNIM);

    for (int i = 0; i < jumlah; i++)
    {
        if (strcmp(nim[i], cariNIM) == 0)
        {

            printf("\nData ditemukan!\n");
            printf("Nama : %s\n", nama[i]);
            printf("NIM  : %s\n", nim[i]);
            printf("UTS  : %d\n", uts[i]);
            printf("UAS  : %d\n\n", uas[i]);

            // konfirmasi penghapusan
            char yakin;
            printf("Yakin ingin menghapus data ini? (y/n) : ");
            scanf(" %c", &yakin);

            if (yakin == 'y' || yakin == 'Y')
            {

                // GESER SEMUA DATA SETELAHNYA KE KIRI
                for (int j = i; j < jumlah - 1; j++)
                {
                    strcpy(nama[j], nama[j + 1]);
                    strcpy(nim[j], nim[j + 1]);
                    uts[j] = uts[j + 1];
                    uas[j] = uas[j + 1];
                }

                jumlah--;
                printf("\nData berhasil dihapus!\n");
            }
            else
            {
                printf("\nPenghapusan dibatalkan.\n");
            }

            pause();
            return;
        }
    }
    pause();
}

int main()
{
    int pilih;

    do
    {
        system("cls");
        menu();
        printf("Pilih Opsi : ");
        scanf("%d", &pilih);

        switch (pilih)
        {
        case 1:
            tambahData();
            break;
        case 2:
            tampilData();
            break;
        case 3:
            cariMahasiswa();
            break;
        case 4:
            hitungRata();
            break;
        case 5:
            editData();
            break;
        case 6:
            deleteData();
            break;
        case 7:
            printf("Keluar program...\n");
            return 0;
            break;

        default:
            printf("Pilihan tidak valid!\n");
        }

    } while (pilih != 7);

    return 0;
}
