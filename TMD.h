/* Saya Dani Eka Saputra sebagai manusia yang berTuhan, saya mengerjakan evaluasi
 * Tugas Masa Depan dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya
 * maka saya tidak akan melakukan kecurangan seperti yang telah dispesifikasikan. Aamiin.
 */

#include <stdio.h>
#include <string.h>

// macro untuk warna tampilan teks di command prompt
#define Red     "\e[0;31m" // teks warna merah
#define Yellow  "\e[0;33m" // teks warna kuning
#define Blue    "\e[0;34m" // teks warna biru
#define creset  "\e[0m"    // reset warna menjadi putih


// deklarasi variabel global
extern int idxG; // variabel global indeks
extern int panjangKata; // variabel global panjang kata
extern char ccKata[101]; // variabel global current kata


// tipe data terstruktur untuk tabel mahasiswa
typedef struct{
    char nim[101];
    char nama[101];
    char job[101];
    char issue[101];
    char alasan[101];
    char softSkill[101];
    char bootcamp[101];
}mahasiswa;

// tipe data terstruktur untuk tabel topik (job, issue, alasan, softskill, dan bootcamp)
typedef struct{
    char kode[101];
    char jenis[101];
} topik;

// tipe data terstruktur untuk perintah (menampung pita / mengubah pita menjadi array)
typedef struct{
    char query[101];
}arr;

// prosedur untuk mencetak opening, petunjuk, dan closing
void opening();
void petunjuk();
void closing();

// prosedur dan fungsi mesin kata

// prosedur untuk start dan masuk satu kata
void STARTKATA(char pita[]);

// prosedur untuk pindah satu kata
void INCKATA(char pita[]);

// fungsi untuk mendapatkan current kata
char* GETCCKATA();

// fungsi untuk cek end of process (eop)
int EOPKATA(char pita[]);


// prosedur untuk sequential file

// prosedur untuk membaca file topik (job, issue, alasan, softskill, dan bootcamp)
void readFileTopik(int *n, topik source[], char fileName[]);

// prosedur untuk input data baru ke dalam file topik (job, issue, alasan, softskill, dan bootcamp)
void inputTopik(topik source[], topik input, char fileName[]);

// prosedur untuk update data yang sudah ada menjadi baru di file topik (job, issue, alasan, softskill, dan bootcamp)
void updateTopik(topik source[], topik update, char fileName[]);

// prosedur untuk delete data di file topik (job, issue, alasan, softskill, dan bootcamp)
void deleteTopik(topik source[], topik delete, char fileName[]);


// prosedur untuk membaca file mahasiswa (kode mahasiswa atau mahasiswa join)
void readFileMahasiswa(int *n, mahasiswa source[], char fileName[]);

// prosedur untuk input data baru ke dalam file mahasiswa 
void inputMahasiswa(mahasiswa source[], mahasiswa input, char fileName[]);

// prosedur untuk update data yang sudah ada menjadi baru di file mahasiswa
void updateMahasiswa(mahasiswa source[], mahasiswa update, char fileName[]);

// prosedur untuk delete data di file mahasiswa
void deleteMahasiswa(mahasiswa source[], mahasiswa delete, char fileName[]);

// prosedur untuk join data (merubah kode topik menjadi topik)
void joinMahasiswa(int *n, mahasiswa source[], topik job[], topik issue[], topik alasan[], topik softSkill[], topik bootcamp[], char fileName[]);



// prosedur untuk cetak tabel

// prosedur untuk cetak tabel topik (job, issue, alasan, softskill, dan bootcamp)
void tabelTopik(int *n, topik source[], char topikName[], char topikKode[]);

// prosedur untuk cetak tabel mahasiswa (hanya nama saja)
void tabelMahasiswa(int *n, mahasiswa source[], char topikName[], char topikKode[]);

// prosedur untuk cetak tabel mahasiswa dengan kode topik / topik
void tabelMahasiswaAll(int *n, mahasiswa source[], char jNim[], char jNama[], char jJob[], char jIssue[], char jAlasan[], char jSoftSkill[], char jBootamp[]);