/* Saya Dani Eka Saputra sebagai manusia yang berTuhan, saya mengerjakan evaluasi
 * Tugas Masa Depan dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya
 * maka saya tidak akan melakukan kecurangan seperti yang telah dispesifikasikan. Aamiin.
 */

#include "TMD.h"

// deklarasi ulang variabel global
int idxG; // variabel global indeks
int panjangKata; // variabel global panjang kata
char ccKata[101]; // variabel global current kata


// prosedur untuk opening
void opening(){ 
    printf(Blue "-=-=-=-=-=-=--=-=-==-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n" creset);
    printf(Blue "= " creset Yellow "888888ba   888888ba  8888ba.88ba  .d88888b      888888ba   88888888b  .d888888  dP           a88888b.  .88888.  8888ba.88ba   888888ba      " Blue "= \n" creset);  
    printf(Blue "- " creset Yellow "88    `8b  88    `8b 88  `8b  `8b 88.    \"'     88    `8b  88        d8'    88  88          d8'   `88 d8'   `8b 88  `8b  `8b  88    `8b     "Blue "-\n" creset); 
    printf(Blue "= " creset Yellow "88     88 a88aaaa8P' 88   88   88 `Y88888b.    a88aaaa8P' a88aaaa    88aaaaa88a 88          88        88     88 88   88   88 a88aaaa8P'     " Blue "=\n" creset); 
    printf(Blue "- " creset Yellow "88     88  88   `8b. 88   88   88       `8b     88   `8b.  88        88     88  88          88        88     88 88   88   88  88            " Blue "-\n" creset); 
    printf(Blue "= " creset Yellow "88    .8P  88    .88 88   88   88 d8'   .8P     88     88  88        88     88  88          Y8.   .88 Y8.   .8P 88   88   88  88            " Blue "=\n" creset); 
    printf(Blue "- " creset Yellow "8888888P   88888888P dP   dP   dP  Y88888P      dP     dP  88888888P 88     88  88888888P    Y88888P'  `8888P'  dP   dP   dP  dP        O   " Blue "-\n" creset);  
    printf(Blue "=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-==-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=" Yellow " v1.0\n" creset);
    printf("\n");
    printf(Blue "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=" Yellow " Selamat Datang di Simulasi DBMS Real Competition (^_^) " Blue "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-\n" creset);
    printf("\n");
}

// prosedur untuk petunjuk command
void petunjuk(){
    printf(Blue "=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=" Yellow " List Perintah (GUNAKAN HURUF KAPITAL) " Blue "=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n\n" );
    printf(Yellow "1. SHOW" Blue"....................................................................................................................................." Yellow "(menampilkan data)\n" );
    printf(Blue"   >>>> " Yellow "Untuk tampil data Nama Mahasiswa saja         : SHOW MAHASISWA ALL NAMA#                             \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Mahasiswa dengan kode All   : SHOW MAHASISWA ALL KODE#                             \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Mahasiswa dengan join All   : SHOW MAHASISWA ALL JOIN#                             \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Dream Job                   : SHOW JOB#                             \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Issue Skill                 : SHOW ISSUE#\n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Alasan                      : SHOW ALASAN#                          \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Soft Skill                  : SHOW SOFTSKILL#                       \n");
    printf(Blue"   >>>> " Yellow "Untuk tampil data Bootcamp                    : SHOW BOOTCAMP#                        \n");
    printf(Yellow "\n2. INPUT" Blue"..................................................................................................................................." Yellow "(menambahkan data)\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Mahasiswa                    : INPUT MAHASISWA 25011XX (NAMA) (KODE JOB) (KODE ISSUE) (KODE ALASAN) (KODE SOFSKILL) (KODE BOOTCAMP)#\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Dream Job                    : INPUT JOB JXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Issue Skill                  : INPUT ISSUE IXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Alasan                       : INPUT ALASAN AXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Soft Skill                   : INPUT SOFTSKILL SXXX (DATA BARU#\n");
    printf(Blue"   >>>> " Yellow "Untuk input data Bootcamp                     : INPUT BOOTCAMP BXXX (DATA BARU)#\n");
    printf(Yellow "\n3. UPDATE" Blue"...................................................................................................................." Yellow "(memperbarui data yang sudah ada)\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Mahasiswa                   : UPDATE MAHASISWA 25011XX (NAMA) (KODE JOB) (KODE ISSUE) (KODE ALASAN) (KODE SOFSKILL) (KODE BOOTCAMP)#\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Dream Job                   : UPDATE JOB JXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Issue Skill                 : UPDATE ISSUE IXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Alasan                      : UPDATE ALASAN AXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Soft Skill                  : UPDATE SOFTSKILL SXXX (DATA BARU)#\n");
    printf(Blue"   >>>> " Yellow "Untuk update data Bootcamp                    : UPDATE BOOTCAMP BXXX (DATA BARU)#\n");
    printf(Yellow "\n4. DELETE" Blue"....................................................................................................................................." Yellow "(menghapus data)\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Mahasiswa                   : DELETE MAHASISWA 25011XX#\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Dream Job                   : DELETE JOB JXXX#\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Issue Skill                 : DELETE ISSUE IXXX#\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Alasan                      : DELETE ALASAN AXXX#\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Soft Skill                  : DELETE SOFTSKILL SXXX#\n");
    printf(Blue"   >>>> " Yellow "Untuk delete data Bootcamp                    : DELETE BOOTCAMP BXXX#\n");
    printf(Yellow "\n5. INFO" Blue"......................................................................................................................................." Yellow "(list perintah)\n");
    printf(Yellow "\n6. JANGAN LUPA BERKAH DAN BAHAGIA HARI INI" Blue "....................................................................................................." Yellow "(exit program)\n");
    printf("\n" creset);
}

// prosedur untuk pesan closing
void closing(){
    printf(Blue "\n=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-" Yellow " TERIMA (^_^) KASIH " Blue "-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n" );
    printf(Yellow "\n8b    d8 888888        db     dP\"\"b8    db    88 88b 88 .dP\"Y8 888888     888888 88  88 888888     Yb        dP  dP\"Yb  88\"\"Yb 88     8888b.\n");  
    printf("88b  d88 88__         dPYb   dP   `\"   dPYb   88 88Yb88 `Ybo.\"   88         88   88  88 88__        Yb  db  dP  dP   Yb 88__dP 88      8I  Yb\n"); 
    printf("88YbdP88 88\"\"        dP__Yb  Yb  \"88  dP__Yb  88 88 Y88 o.`Y8b   88         88   888888 88\"\"         YbdPYbdP   Yb   dP 88\"Yb  88  .o  8I  dY\n"); 
    printf("88 YY 88 888888     dP\"\"\"\"Yb  YboodP dP\"\"\"\"Yb 88 88  Y8 8bodP'   88         88   88  88 888888        YP  YP     YbodP  88  Yb 88ood8 8888Y\"\n" creset);  
    printf(Blue "\n=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=" Yellow " THANK (^_^) YOU " Blue "=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\n" creset);

}

// prosedur untuk start dan masuk satu kata
void STARTKATA(char pita[]){
    // set indeks dan panjangkata menjadi 0
    idxG = 0;
    panjangKata = 0;

    // abaikan spasi
    while (pita[idxG] == ' '){  
        idxG++; 
    }

    // mengambil kata dan masukan dalam current word
    while ((pita[idxG] != ' ') && (EOPKATA(pita) == 0)){
        ccKata[panjangKata] = pita[idxG];
        panjangKata++;
        idxG++;
    }

    // null terminator
    ccKata[panjangKata] = '\0';
}

// prosedur untuk maju satu kata
void INCKATA(char pita[]){
    // set panjangkata menjadi 0
    panjangKata = 0;
    
    // abaikan spasi
    while (pita[idxG] == ' '){
        idxG++;
    }

    // mengambil kata baru dan masukkan dalam current word
    while ((pita[idxG] != ' ') && (EOPKATA(pita) == 0)){
        ccKata[panjangKata] = pita[idxG];
        panjangKata++;
        idxG++;
    }

    // null terminator
    ccKata[panjangKata] = '\0';
}

// fungsi untuk mendapatkan current kata
char* GETCCKATA(){
    return ccKata;
}

// fungsi untuk cek end of process kata (eop)
int EOPKATA(char pita[]){
    if(pita[idxG] == '#'){
        return 1;
    } else {
        return 0;
    }
}

// prosedur untuk membaca file topik (job, issue, alasan, softskill dan bootcamp)
void readFileTopik(int *n, topik source[], char fileName[]){
    FILE *fTemp; 

    // open dan read file
    fTemp = fopen(fileName, "r"); 
    
    // scan 2 data pada baris pertama (kode dan jenis)
    int returnVal = fscanf(fTemp, "%s %s", source[*n].kode, source[*n].jenis);

    // cek apakah data pertama eof (end of file) atau tidak
    if ((strcmp(source[*n].kode, "####") == 0) || (returnVal == EOF)){
        printf("File Kosong!\n");
    } else { // jika data pertama bukan eof
        // ulangi selama belum ketemu eof
        while (strcmp(source[*n].kode, "####") != 0){
            // membaca satu per satu isi file sampai bertemu eof
            *n = *n + 1; // iterasi
            fscanf(fTemp, "%s %s", source[*n].kode, source[*n].jenis);
        }
    }
    fclose(fTemp); // tutup file
}

// prosedur untuk menginputkan data baru ke dalam file topik (job, issue, alasan, softskill dan bootcamp)
void inputTopik(topik source[], topik input, char fileName[]){
    // array temporary
    topik temp[51];
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    
    // indeks untuk jumlah data
    int idx = 0;
    
    // scan 2 data pada baris pertama (kode dan jenis)
    fscanf(fTemp, "%s %s\n", source[idx].kode, source[idx].jenis);

    // cek apakah data pertama merupakan eop atau bukan
    if(strcmp(source[idx].kode, "####") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama bukan eof
        do { // salin data dari file ke array temporary
            strcpy(temp[idx].kode, source[idx].kode);
            strcpy(temp[idx].jenis, source[idx].jenis);
            idx++; // jumlah data / iterasi bertambah

            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s\n", source[idx].kode,source[idx].jenis);
        } while (strcmp(source[idx].kode, "####") != 0); // diulangi selama data bukan eof 
    }
    fclose(fTemp); // tutup file
    
    // jika kode baru berada di depan (paling kiri)
    if(strcmp(input.kode, temp[0].kode) < 0){
        // geser semua isi array ke belakang (ke kanan)
        for (int i = idx - 1 ; i >= 0 ; i--){
            strcpy(temp[i + 1].kode, temp[i].kode);
            strcpy(temp[i + 1].jenis, temp[i].jenis);
        }
        idx++; // iterasi indeks
        // copy data baru ke array pertama atau paling depan atau paling kiri
        strcpy(temp[0].kode, input.kode);
        strcpy(temp[0].jenis, input.jenis);
    } 
    // jika kode berada di belakang (paling kanan)
    else if (strcmp(input.kode, temp[idx - 1].kode) > 0){
        // copy data baru ke array terakhir atau paling belakang
        strcpy(temp[idx].kode, input.kode);
        strcpy(temp[idx].jenis, input.jenis);
        idx++; // iterasi indeks
    } 
    // jika kode baru berada di posisi tengah
    else {
        // iterasi
        int i = 0;
        // tanda stop / ketemu
        int stop = 0;
        // cari posisi
        while ((i < idx) && (stop == 0)){
            // jika kode temp lebih besar jumlahnya daripada kode input
            if (strcmp(temp[i].kode, input.kode) > 0){
                stop = 1; // maka tandai ketemu
            }
            // jika belum ketemu 
            else {
                i++; // lakukan iterasi
            }
        }
        // geser semua isi array ke belakang (ke kanan)
        for (int j = idx - 1; j >= i ; j--){
            strcpy(temp[j + 1].kode, temp[j].kode);
            strcpy(temp[j + 1].jenis, temp[j].jenis);
        }
        // copy data baru ke posisi yang sudah didapatkan (stop / ketemu)
        strcpy(temp[i].kode, input.kode);
        strcpy(temp[i].jenis, input.jenis);
        idx++; // iterasi indeks
    }
    
    // flush ke file
    fTemp = fopen(fileName, "w"); // open dan write ke dalam file
    // lakukan perulangan sebanyak jumlah data
    for (int i = 0 ; i < idx ; i++){
        // menuliskan satu per satu ke dalam file
        fprintf(fTemp, "%s %s\n", temp[i].kode, temp[i].jenis);
    }
    // jika sudah selesai tutup dengan end of file (eof)
    fprintf(fTemp, "#### ####");
    
    // tutup file
    fclose(fTemp);
}

// prosedur untuk update data yang ada di file topik (job, issue, alasan, softskill, bootcamp)
void updateTopik(topik source[], topik update, char fileName[]){
    // array temporary
    topik temp[51];
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    int idx = 0; // indeks untuk jumlah data
    
    // scan 2 data pada baris pertama (kode dan jenis)
    fscanf(fTemp, "%s %s\n", source[idx].kode, source[idx].jenis);
    
    // cek apakah data pertama merupakan eof (end of file)
    if (strcmp(source[idx].kode, "####") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama bukan eof
        do{ // salin data dari file ke array temporary
            strcpy(temp[idx].kode, source[idx].kode);
            strcpy(temp[idx].jenis, source[idx].jenis);
            idx++; // iterasi
            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s\n", source[idx].kode, source[idx].jenis);
        } while (strcmp(source[idx].kode, "####") != 0); // diulangi selama data buka eof
    }
    // tutup file
    fclose(fTemp); 
    
    // mencari data yang ingin diupdate
    int ketemu = 0; // tanda ketemu
    // perulangan sebanyak jumlah data / banyaknya data
    for (int i = 0; i < idx ; i++){
        // jika kode temp sama dengan kode yang akan diupdate
        if (strcmp(temp[i].kode, update.kode) == 0){
            ketemu = 1; // maka tandai ketemu 

            // copy data jenis yang baru kedalam array temporary
            strcpy(temp[i].jenis, update.jenis);
        } 
    }
    
    // flush ke file
    fTemp =  fopen(fileName, "w"); // open dan write ke dalam file 
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < idx ; i++){
        // menuliskan data satu per satu ke dalam file
        fprintf(fTemp, "%s %s\n", temp[i].kode, temp[i].jenis);
    }
    // jika sudah selesai tutup dengan end of file (eof)
    fprintf(fTemp, "#### ####");
    
    // tutup file
    fclose(fTemp);
}


// prosedur untuk delete data yang ada di file topik (job, issue, alasan, softskill, dan bootcamp)
void deleteTopik(topik source[], topik delete, char fileName[]){
    topik temp[51]; // array temporary
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    int idx = 0; // indeks untuk jumlah data
    
    // scan 2 data pada baris pertama
    fscanf(fTemp, "%s %s\n", source[idx].kode, source[idx].jenis);
    // cek apakah data pertama eof atau tidak
    if(strcmp(source[idx].kode, "####") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama tidak eof
        do { // salin data dari file ke array temporary
            strcpy(temp[idx].kode, source[idx].kode);
            strcpy(temp[idx].jenis, source[idx].jenis);
            idx++; // iterasi

            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s\n", source[idx].kode, source[idx].jenis);
        } while (strcmp(source[idx].kode, "####") != 0); // diulangi selama data bukan eof
    }
    fclose(fTemp); // tutup file
    
    // jika kode yang ingin dihapus berada di depan (paling kiri)
    if (strcmp(temp[0].kode, delete.kode) == 0){
        // geser semua isi array kedepan (ke kiri)
        for (int i = 0 ; i < idx ; i++){
            strcpy(temp[i - 1].kode, temp[i].kode);
            strcpy(temp[i - 1].jenis, temp[i].jenis);
        }
        idx--; // jumlah data berkurang satu setelah digeser
    } 
    // jika kode yang ingin dihapus berada di belakang (paling kanan)
    else if (strcmp(temp[idx].kode, delete.kode) == 0){
        idx--; // jumlah data berkurang satu di belakang (paling kanan)
    } 
    // jika kode yang ingin dihapus berada di posisi tengah
    else {
        // iterasi
        int i = 0;
        while (i < idx){
            // jika kode dalam data lebih besar daripada kode delete yang dicari
            if (strcmp(temp[i].kode, delete.kode) > 0){
                // geser satu tempat ke depan (kiri) dari data di belakang (kanan) data yang dihapus sampai data terakhir
                strcpy(temp[i - 1].kode, temp[i].kode);
                strcpy(temp[i - 1].jenis, temp[i].jenis);
                i++; // iterasi
            } else {
                i++; // iterasi
            }
        }
        idx--; // jumlah data berukarang satu setelah digeser
    }
    
    // flush ke file 
    fTemp = fopen(fileName, "w"); // open dan write ke dalam file
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < idx ; i++){
        // menuliskan data satu per satu ke dalam file
        fprintf(fTemp, "%s %s\n", temp[i].kode, temp[i].jenis);
    }
    fprintf(fTemp, "#### ####"); // jika sudah selesai tutup dengan end of file
    
    fclose(fTemp); // tutup file
}

// prosedur untuk membaca file mahasiswa
void readFileMahasiswa(int *n, mahasiswa source[], char fileName[]){
    FILE *fTemp;
    
    // open dan read file
    fTemp = fopen(fileName, "r");

    // scan 7 data pada baris pertama
    int returnVal = fscanf(fTemp, "%s %s %s %s %s %s %s", source[*n].nim, source[*n].nama, source[*n].job, source[*n].issue, source[*n].alasan, source[*n].softSkill, source[*n].bootcamp);
    
    // cek apakah data pertama eof (end of file) atau tidak
    if ((strcmp(source[*n].nim, "#######") == 0) && (returnVal == EOF)){
        printf("File Kosong!\n");
    } else { // jika data pertama bukan eof
        // ulangi selama belum ketemu eof
        while (strcmp(source[*n].nim, "#######") != 0){
            // membaca satu per satu isi file sampai bertemu eof
            *n = *n + 1; // iterasi
            fscanf(fTemp, "%s %s %s %s %s %s %s", source[*n].nim, source[*n].nama, source[*n].job, source[*n].issue, source[*n].alasan, source[*n].softSkill, source[*n].bootcamp);
        }
    }
    fclose(fTemp); // tutup file
}

// prosedur untuk menginputkan data baru ke dalam file mahasiswa
void inputMahasiswa(mahasiswa source[], mahasiswa input, char fileName[]){
    // array temporary
    mahasiswa temp[51];
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    
    // indeks untuk jumlah data
    int idx = 0;
    
    // scan 7 data pada baris pertama
    fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);

    // cek apakah data pertama eof (end of file) atau tidak
    if(strcmp(source[idx].nim, "#######") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama bukan eof
        do { // salin data dari file ke array temporary
            strcpy(temp[idx].nim, source[idx].nim);
            strcpy(temp[idx].nama, source[idx].nama);
            strcpy(temp[idx].job, source[idx].job);
            strcpy(temp[idx].issue, source[idx].issue);
            strcpy(temp[idx].alasan, source[idx].alasan);
            strcpy(temp[idx].softSkill, source[idx].softSkill);
            strcpy(temp[idx].bootcamp, source[idx].bootcamp);
            idx++; // iterasi indeks

            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);
        } while (strcmp(source[idx].nim, "#######") != 0); // diulangi selama data bukan eof
    }
    fclose(fTemp); // tutup file
    
    // jika kode baru berada di depan (paling kiri)
    if(strcmp(input.nim, temp[0].nim) < 0){
        // geser semua isi array ke belakang (ke kanan)
        for (int i = idx - 1 ; i >= 0 ; i--){
            strcpy(temp[i + 1].nim, temp[i].nim);
            strcpy(temp[i + 1].nama, temp[i].nama);
            strcpy(temp[i + 1].job, temp[i].job);
            strcpy(temp[i + 1].issue, temp[i].issue);
            strcpy(temp[i + 1].alasan, temp[i].alasan);
            strcpy(temp[i + 1].softSkill, temp[i].softSkill);
            strcpy(temp[i + 1].bootcamp, temp[i].bootcamp);
        }
        idx++; // iterasi indeks
        // copy data baru ke array pertama atau paling depana atau paling kiri
        strcpy(temp[0].nim, input.nim);
        strcpy(temp[0].nama, input.nama);
        strcpy(temp[0].job, input.job);
        strcpy(temp[0].issue, input.issue);
        strcpy(temp[0].alasan, input.alasan);
        strcpy(temp[0].softSkill, input.softSkill);
        strcpy(temp[0].bootcamp, input.bootcamp);
    }
    // jika kode berada di belakang (paling kanan)
    else if (strcmp(input.nim, temp[idx - 1].nim) > 0){
        // copy data baru ke array terakhir atau paling belakang
        strcpy(temp[idx].nim, input.nim);
        strcpy(temp[idx].nama, input.nama);
        strcpy(temp[idx].job, input.job);
        strcpy(temp[idx].issue, input.issue);
        strcpy(temp[idx].alasan, input.alasan);
        strcpy(temp[idx].softSkill, input.softSkill);
        strcpy(temp[idx].bootcamp, input.bootcamp);
        idx++; // iterasi indeks
    } 
    // jika kode baru berada di posisi tengah
    else {
        // iterasi
        int i = 0;
        // tanda stop / ketemu
        int stop = 0;
        // cari posisi
        while ((i < idx) && (stop == 0)){
            // jika kode temp lebih besar jumlahnya daripada kode input
            if (strcmp(temp[i].nim, input.nim) > 0){
                stop = 1; // maka tandai ketemu atau stop
            } 
            // jika belum ketemu
            else {
                i++; // lakukan iterasi
            }
        }
        // geser semua isi array ke belakang (ke kanan)
        for (int j = idx - 1; j >= i ; j--){
            strcpy(temp[j + 1].nim, temp[j].nim);
            strcpy(temp[j + 1].nama, temp[j].nama);
            strcpy(temp[j + 1].job, temp[j].job);
            strcpy(temp[j + 1].issue, temp[j].issue);
            strcpy(temp[j + 1].alasan, temp[j].alasan);
            strcpy(temp[j + 1].softSkill, temp[j].softSkill);
            strcpy(temp[j + 1].bootcamp, temp[j].bootcamp);
        }
        // copy data baru ke posisi yang sudah didapatkan (stop / ketemu)
        strcpy(temp[i].nim, input.nim);
        strcpy(temp[i].nama, input.nama);
        strcpy(temp[i].job, input.job);
        strcpy(temp[i].issue, input.issue);
        strcpy(temp[i].alasan, input.alasan);
        strcpy(temp[i].softSkill, input.softSkill);
        strcpy(temp[i].bootcamp, input.bootcamp);
        idx++; // iterasi indeks
    }
    
    // flush ke file
    fTemp = fopen(fileName, "w"); // open dan write ke dalam file
    // lakukan perulangan sebanyak jumlah data
    for (int i = 0 ; i < idx ; i++){
        // menuliskan satu per satu ke dalam file
        fprintf(fTemp, "%s %s %s %s %s %s %s\n", temp[i].nim, temp[i].nama, temp[i].job, temp[i].issue, temp[i].alasan, temp[i].softSkill, temp[i].bootcamp);
    }
    // jika sudah selesai tutup dengan end of file (eof)
    fprintf(fTemp, "####### #### #### #### #### #### ####");
    
    // tutup file   
    fclose(fTemp);
}

// prosedur untuk update data yang ada di dalam file mahasiswa
void updateMahasiswa(mahasiswa source[], mahasiswa update, char fileName[]){
    // array temporary
    mahasiswa temp[51];
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    int idx = 0; // indeks untuk jumlah data
    
    // scan 7 data pada baris pertama
    fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);
    
    // cek apakah data pertama eof (end of file) atau tidak
    if (strcmp(source[idx].nim, "#######") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama bukan eof
        do { // salin data dari file ke array temporary
            strcpy(temp[idx].nim, source[idx].nim);
            strcpy(temp[idx].nama, source[idx].nama);
            strcpy(temp[idx].job, source[idx].job);
            strcpy(temp[idx].issue, source[idx].issue);
            strcpy(temp[idx].alasan, source[idx].alasan);
            strcpy(temp[idx].softSkill, source[idx].softSkill);
            strcpy(temp[idx].bootcamp, source[idx].bootcamp);
            idx++; // iterasi indeks

            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);
        } while (strcmp(source[idx].nim, "#######") != 0); // diulangi selama data bukan eof
    }
    fclose(fTemp); // tutup file
    
    // mencari data yang ingin diupdate
    int ketemu = 0; // tanda ketemu
    // perulangan sebanyak jumlah data / banyaknya data
    for (int i = 0; i < idx ; i++){
        // jika nim sama dengan nim yang akan diupdate
        if (strcmp(temp[i].nim, update.nim) == 0){
            ketemu = 1; // maka tandai ketemu

            // copy data nama, kode job, kode issue, kode alasan, kode softskill, dan kode bootcamp
            strcpy(temp[i].nama, update.nama);
            strcpy(temp[i].job, update.job);
            strcpy(temp[i].issue, update.issue);
            strcpy(temp[i].alasan, update.alasan);
            strcpy(temp[i].softSkill, update.softSkill);
            strcpy(temp[i].bootcamp, update.bootcamp);
        } 
    }
    
    // flush ke file
    fTemp =  fopen(fileName, "w"); // open dan write ke dalam file
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < idx ; i++){
        // menuliskan data satu per satu ke dalam file
        fprintf(fTemp, "%s %s %s %s %s %s %s\n", temp[i].nim, temp[i].nama, temp[i].job, temp[i].issue, temp[i].alasan, temp[i].softSkill, temp[i].bootcamp);
    }
    // jika sudah selesai tutup dengan end of file (eof)
    fprintf(fTemp, "####### #### #### #### #### #### ####");
    
    // tutup file
    fclose(fTemp);
}

// prosedur untuk delete data yang ada di file mahasiswa
void deleteMahasiswa(mahasiswa source[], mahasiswa delete, char fileName[]){
    // array temporary
    mahasiswa temp[51];
    
    FILE *fTemp;
    fTemp = fopen(fileName, "r"); // open dan read file
    int idx = 0; // indeks untuk jumlah data
    
    // scan 7 data pada baris pertama
    fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);
    // cek apakah data pertama eof atau tidak
    if (strcmp(source[idx].nim, "#######") == 0){
        printf("File Kosong\n");
    } else { // jika data pertama tidak eof
        do { // salin data dari file ke array temporary
            strcpy(temp[idx].nim, source[idx].nim);
            strcpy(temp[idx].nama, source[idx].nama);
            strcpy(temp[idx].job, source[idx].job);
            strcpy(temp[idx].issue, source[idx].issue);
            strcpy(temp[idx].alasan, source[idx].alasan);
            strcpy(temp[idx].softSkill, source[idx].softSkill);
            strcpy(temp[idx].bootcamp, source[idx].bootcamp);
            idx++; // iterasi
            
            // scan data selanjutnya setelah iterasi
            fscanf(fTemp, "%s %s %s %s %s %s %s\n", source[idx].nim, source[idx].nama, source[idx].job, source[idx].issue, source[idx].alasan, source[idx].softSkill, source[idx].bootcamp);
        } while (strcmp(source[idx].nim, "#######") != 0); // diulangi selama data bukan eof
    }
    fclose(fTemp); // tutup file
    
    // jika nim yang ingin dihapus berada di depan (paling kiri)
    if(strcmp(temp[0].nim, delete.nim) == 0){
        // geser semua isi array ke depan (ke kirir)
        for (int i = 0 ; i < idx ; i++){
            strcpy(temp[i - 1].nim, temp[i].nim);
            strcpy(temp[i - 1].nama, temp[i].nama);
            strcpy(temp[i - 1].job, temp[i].job);
            strcpy(temp[i - 1].issue, temp[i].issue);
            strcpy(temp[i - 1].alasan, temp[i].alasan);
            strcpy(temp[i - 1].softSkill, temp[i].softSkill);
            strcpy(temp[i - 1].bootcamp, temp[i].bootcamp);
        }
        idx--; // jumlah data berkurang satu setelah digeser
    }
    // jika nim yang ingin dihapus berada di belakang (paling kanan)
    else if (strcmp(temp[idx].nim, delete.nim) == 0){
        idx--; // jumlah data berkurang satu di belakang (paling kanan)
    }
    // jika nim yang ingin dihapus berada di posisi tengah
    else {
        // iterasi
        int i = 0;
        while (i < idx){
            // jika nim dalam data lebih besar daripada nim delete yang dicari
            if (strcmp(temp[i].nim, delete.nim) > 0){
                // geser satu tempat ke depan (kiri) dari data di belakang (kanan) data yang dihapus sampai data terakhir
                strcpy(temp[i - 1].nim, temp[i].nim);
                strcpy(temp[i - 1].nama, temp[i].nama);
                strcpy(temp[i - 1].job, temp[i].job);
                strcpy(temp[i - 1].issue, temp[i].issue);
                strcpy(temp[i - 1].alasan, temp[i].alasan);
                strcpy(temp[i - 1].softSkill, temp[i].softSkill);
                strcpy(temp[i - 1].bootcamp, temp[i].bootcamp);
                i++; // iterasi
            } else {
                i++; //iterasi
            }
        }
        idx--; // jumlah  data berkurang satu setelah digeser
    }
    

    // flush ke file
    fTemp =  fopen(fileName, "w"); // open dan write ke dalam file
    for (int i = 0 ; i < idx ; i++){
        // menuliskan data satu per satu ke dalam file
        fprintf(fTemp, "%s %s %s %s %s %s %s\n", temp[i].nim, temp[i].nama, temp[i].job, temp[i].issue, temp[i].alasan, temp[i].softSkill, temp[i].bootcamp);
    }
    fprintf(fTemp, "####### #### #### #### #### #### ####"); // jika sudah selesai tutup dengan end of file
    
    // tutup file
    fclose(fTemp);
}

// prosedur untuk join file mahasiswa (data kode mahasiswa menjadi nama topik)
void joinMahasiswa(int *n, mahasiswa source[], topik a[], topik b[], topik c[], topik d[], topik e[], char fileName[]){
    int i = 0; // iterasi baris
    while (strcmp(source[i].nim, "#######") != 0){
        int j = 0; // iterasi kolom mulai dari nol
        int ketemu = 0; // tanda ketemu mulai dari nol
        // a untuk job
        while ((ketemu == 0) && strcmp(a[j].kode, "####") != 0){
            // jika kode job di file mahasiswa.dat sama dengan kode job di file job.dat 
            if(strcmp (source[i].job, a[j].kode) == 0){
                // copy nama job di file job.dat ke file mahasiswajoin.dat
                strcpy(source[i].job, a[j].jenis);
                ketemu = 1; // tandai jika sudah ketemu
            } else{
                j++; // iterasi
            }
        }
        j = 0; // reset iterasi mulai dari nol kembali
        ketemu = 0; // reset tanda ketemu
        // b untuk issue
        while ((ketemu == 0) && strcmp(b[j].kode, "####") != 0){
            // jika kode issue di file mahasiswa.dat sama dengan kode issue di file issue.dat
            if(strcmp(source[i].issue, b[j].kode) == 0){
                // copy nama issue di file issue.dat ke file mahasiswajoin.dat
                strcpy(source[i].issue, b[j].jenis);
                ketemu = 1; // tandai jika sudah ketemu
            } else {
                j++; // iterasi
            }
        }
        j = 0; // reset iterasi mulai dari nol kembali
        ketemu = 0; // reset tanda ketemu
        // c untuk alasan 
        while((ketemu == 0) && strcmp(c[j].kode, "####") != 0){
            // jika kode alasan di file mahasiswa.dat sama dengan kode alasan di file alasan.dat
            if(strcmp(source[i].alasan, c[j].kode) == 0){
                // copy nama alasan di file alasan.dat ke file mahasiswajoin.dat
                strcpy(source[i].alasan, c[j].jenis);
                ketemu = 1; // tandai jika sudah ketemu
            } else {
                j++; // iterasi
            }
        }
        j = 0; // reset iterasi mulai dari nol kembali
        ketemu = 0; // reset tanda ketemu
        // d untuk softskill
        while((ketemu == 0) && strcmp(d[j].kode, "####") != 0){
            // jika kode softskill di file mahasiswa.dat sama dengan kode softskill di file softskill.dat 
            if(strcmp(source[i].softSkill, d[j].kode) == 0){
                // copy nama softskill di file softskill.dat ke mahasiswajoin.dat
                strcpy(source[i].softSkill, d[j].jenis);
                ketemu = 1; // tandai jika sudah ketemu
            } else {
                j++; // iterasi
            }
        }
        j = 0; // reset iterasi mulai dari nol kembali
        ketemu = 0; // reset tanda ketemu
        // e untuk bootcamp
        while((ketemu == 0) && strcmp(e[j].kode, "####") != 0){
            // jika kode bootcamp di file mahasiswa.dat sama dengan kode bootcamp di file bootcamp.dat
            if(strcmp(source[i].bootcamp, e[j].kode) == 0){
                // copy nama bootcamp di file bootcamp.dat ke mahasiswajoin.dat
                strcpy(source[i].bootcamp, e[j].jenis);
                ketemu = 1; // tandai jika sudah ketemu
            } else {
                j++; // iterasi
            }
        }
        i++; // iterasi
    }

    // flush ke file
    FILE *fTemp;
    fTemp = fopen(fileName, "w"); // open dan write ke dalam file
    // perulangan sebanyak jumlah data
    for (i = 0 ; i < *n ; i++){
        // menuliskan data satu per satu ke dalam file 
        fprintf(fTemp, "%s %s %s %s %s %s %s\n", source[i].nim, source[i].nama, source[i].job, source[i].issue, source[i].alasan, source[i].softSkill, source[i].bootcamp);
    }
    fprintf(fTemp, "####### #### #### #### #### #### ####"); // jika sudah selesai tutup dengan end of file
    
    fclose(fTemp); // tutup file
}


// prosedur cetak tabel topik
void tabelTopik(int *n, topik source[], char topikName[], char topikKode[]){
    // mencari kode dengan string terpanjang
    int kodeTerpanjang = 0;
    for (int i = 0; i < *n ; i++){
        int lenK = strlen(source[i].kode);
        if (lenK > kodeTerpanjang){
            kodeTerpanjang = lenK;
        }
    }

    // mencari nama jenis dengan string terpanjang
    int jenisTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenJ = strlen(source[i].jenis);
        if (lenJ > jenisTerpanjang){
            jenisTerpanjang = lenJ;
        }
    }

    // variabel panjang string judul kode
    int lenJK = strlen(topikKode);
    // variabel panjang string judul topik
    int lenT = strlen(topikName);

    // membuat atap tabel / frame atas
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string kode terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < kodeTerpanjang + 2 ; i++){
        printf("="); // print atap id
    }
    printf("+");
    // perulangan sampai string jenis terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < jenisTerpanjang + 2; i++){
        printf("="); // print atap jenis
    }
    printf("+\n");
    
    // membuat daftar isi tabel
    printf("| No "); // no
    printf("| %s ", topikKode); // judul kode
    // perulangan sampai string kode terpanjang dikurang panjang string judul kode
    for (int i = 0 ; i < kodeTerpanjang - lenJK ; i++){    
        printf(" "); // print spasi
    }
    printf("| %s ", topikName);
    // perulangan sampai string jenis terpanjang dikurang panjang string judul topik
    for (int i = 0 ; i < jenisTerpanjang - lenT ; i++){    
        printf(" "); // print spasi
    }
    printf("|\n");
    
    // membuat bawah daftar isi tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string kode terpanjang dikurang panjang string judul kode
    for (int i = 0 ; i < kodeTerpanjang + 2 ; i++){
        printf("="); // print bawah id
    }
    printf("+");
    // perulangan sampai string jenis terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < jenisTerpanjang + 2 ; i++){
        printf("="); // print bawah jenis
    }
    printf("+\n");
    

    // membuat isi tabel 
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < *n ; i++){
        // jika no kurang dari sama dengan 9
        if (i + 1 <= 9){
            // maka spasi sebanyak dua dan print kode
            printf("| %d  | %s ", i + 1, source[i].kode);
        }
        // jika no lebih dari sama dengan 10
        else if (i + 1 >= 10){
            // maka spasi sebanyak satu dan print kode
            printf("| %d | %s ", i + 1, source[i].kode);
        }
        // print jenis
        printf("| %s ", source[i].jenis);
        // variabel selisih jenis 
        int selisihJenis = jenisTerpanjang - strlen(source[i].jenis);
        // print spasi sebanyak selisih jenis
        for (int j = 0 ; j < selisihJenis ; j++){
            printf(" "); // print spasi
        }
        printf("|");
        printf("\n");
    }
    
    // membuat alas tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string kode terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < kodeTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // perulangan sampai string jenis terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < jenisTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+\n");
}

// prosedur cetak tabel nama mahasiswa
void tabelMahasiswa(int *n, mahasiswa source[], char jNim[], char jNama[]){
    // mencari nim dengan string terpanjang
    int nimTerpanjang = 0;
    for (int i = 0; i < *n ; i++){
        int lenNim = strlen(source[i].nim);
        if (lenNim > nimTerpanjang){
            nimTerpanjang = lenNim;
        }
    }
    
    // mencari nama dengan string terpanjang
    int namaTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenNama = strlen(source[i].nama);
        if (lenNama > namaTerpanjang){
            namaTerpanjang = lenNama;
        }
    }

    // variabel panjang string judul nim
    int lenJudulNim = strlen(jNim);
    // variabel panjang string judul nama
    int lenJudulNamaMhs = strlen(jNama);

    // membuat atap tabel / frame atas
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("="); // nim
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2; i++){
        printf("="); // nama
    }
    
    printf("+\n");
    
    // membuat daftar isi tabel
    printf("| No "); // NO
    printf("| %s ", jNim); // nim
    // perulangan sampai string nim terpanjang dikurang panjang string judul nim
    for (int i = 0 ; i < nimTerpanjang - lenJudulNim ; i++){    
        printf(" "); // print spasi
    }
    printf("| %s ", jNama);
    // perulangan sampai string nama terpanjang dikurang panjang string judul nama
    for (int i = 0 ; i < namaTerpanjang - lenJudulNamaMhs ; i++){    
        printf(" ");
    }
    printf("|\n");
    
    // membuat bawah daftar isi tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+\n");
    
    // membuat isi tabel 
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < *n ; i++){
        // jika no kurang dari sama dengan sembilan
        if (i + 1 <= 9){
            // maka spasi sebanyak dua kali dan print nim
            printf("| %d  | %s ", i + 1, source[i].nim);
        } 
        // jika no lebih dari sama dengan 10
        else if (i + 1 >= 10){
            // maka spasi sebanyak satu dan print nim
            printf("| %d | %s ", i + 1, source[i].nim);
        }
        // print nama
        printf("| %s ", source[i].nama);
        // variabel selisih nama
        int selisihN = namaTerpanjang - strlen(source[i].nama);
        // print spasi sebanyak selisih nama
        for (int j = 0 ; j < selisihN ; j++){
            printf(" "); // print spasi
        }
        printf("|");
        printf("\n");
    }
    
    // membuat alas tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+\n");
}

// prosedur cetak tabel nama mahasiswa beserta topik
void tabelMahasiswaAll(int *n, mahasiswa source[], char jNim[], char jNama[], char jJob[], char jIssue[], char jAlasan[], char jSoftSkill[], char jBootamp[]){
    // mencari nim dengan string terpanjang
    int nimTerpanjang = 0;
    for (int i = 0; i < *n ; i++){
        int lenNim = strlen(source[i].nim);
        if (lenNim > nimTerpanjang){
            nimTerpanjang = lenNim;
        }
    }
    
    // mencari nama dengan string terpanjang
    int namaTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenNama = strlen(source[i].nama);
        if (lenNama > namaTerpanjang){
            namaTerpanjang = lenNama;
        }
    }

    // mencari job dengan string terpanjang
    int jobTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenJob = strlen(source[i].job);
        if (lenJob > jobTerpanjang){
            jobTerpanjang = lenJob;
        }
    }
    
    // mencari issue dengan string terpanjang
    int issueTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenIssue = strlen(source[i].issue);
        if (lenIssue > issueTerpanjang){
            issueTerpanjang = lenIssue;
        }
    }

    // mencari alasan dengan string terpanjang
    int alasanTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenAlasan = strlen(source[i].alasan);
        if (lenAlasan > alasanTerpanjang){
            alasanTerpanjang = lenAlasan;
        }
    }

    // mencari softskill dengan string terpanjang
    int softSkillTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenSoftSkill = strlen(source[i].softSkill);
        if (lenSoftSkill > softSkillTerpanjang){
            softSkillTerpanjang = lenSoftSkill;
        }
    }

    // mencari bootcamp dengan string terpanjang
    int bootcampTerpanjang = 0;
    for (int i = 0 ; i < *n ; i++){
        int lenBootcamp = strlen(source[i].bootcamp);
        if (lenBootcamp > bootcampTerpanjang){
            bootcampTerpanjang = lenBootcamp;
        }
    }

    // variabel panjang string judul nim
    int lenJudulNim = strlen(jNim);
    // variabel panjang string judul nama
    int lenJudulNamaMhs = strlen(jNama);
    // variabel panjang string judul job
    int lenJudulJob = strlen(jJob);
    // variabel panjang string judul issue
    int lenJudulIssue = strlen(jIssue);
    // variabel panjang string judul alasan
    int lenJudulAlasan = strlen(jAlasan);
    // variabel panjang string judul softskill
    int lenJudulSoftSkill = strlen(jSoftSkill);
    // variabel panjang string judul bootcamp
    int lenJudulBootcamp = strlen(jBootamp);


    // membuat atap tabel / frame atas
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("="); // nim
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2; i++){
        printf("="); // nama
    }
    
    printf("+");
    // jika job terpanjang lebih kecil sama dengan panjang string judul job
    if (jobTerpanjang <= lenJudulJob){
        // perulangan sampai string judul job ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulJob + 2 ; i++){
            printf("="); // job
        }
    }
    // jika job terpanjang lebih besar dari panjang string judul job 
    else if (jobTerpanjang > lenJudulJob){
        // perulangan sampai job terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < jobTerpanjang + 2 ; i++){
            printf("="); // job
        }
    }
    
    printf("+");
    // jika issue terpanjang lebih kecil sama dengan panjang string judul issue
    if (issueTerpanjang <= lenJudulIssue){
        // perulangan sampai string judul issue ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulIssue + 2 ; i++){
            printf("="); // issue
        }
    } 
    // jika issue terpanjang lebih besar dari panjang string judul issue
    else if (issueTerpanjang > lenJudulIssue){
        // perulangan sampai issue terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < issueTerpanjang + 2 ; i++){
            printf("="); // issue
        }
    }

    printf("+");
    //jika alasan terpanjang lebih kecil sama dengan panjang string judul alasan
    if (alasanTerpanjang <= lenJudulAlasan){
        // perulangan sampai string judul alasan ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulAlasan + 2 ; i++){
            printf("="); // alasan
        }
    }
    // jika alasan terpanjang lebih besar dari panjang string judul alasan 
    else if (alasanTerpanjang > lenJudulAlasan){
        // perulangan samapi string alasan terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < alasanTerpanjang + 2 ; i++){
            printf("="); // alasan
        }
    }

    printf("+");
    // jika softskill terpanjang lebih kecile sama dengan panjang string judul softskill
    if (softSkillTerpanjang <= lenJudulSoftSkill){
        // perulangan sampai string judul softskill ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulSoftSkill + 2 ; i++){
            printf("="); // softskill
        }
    } 
    // jika softkill terpanjang lebih besar dari panjang string judul softskill
    else if(softSkillTerpanjang > lenJudulSoftSkill){
        // perulangan sampai string softskill terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < softSkillTerpanjang + 2 ; i++){
            printf("="); // softskill
        }
    }

    printf("+");
    // jika bootcamp terpanjang lebih kecil sama dengan panjang string judul bootcamp
    if (bootcampTerpanjang <= lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulBootcamp + 2 ; i++){
            printf("="); // bootcamp
        }
    } 
    // jika bootcamp terpanjang lebih besar dari panjang string judul bootcamp
    else if (bootcampTerpanjang > lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < bootcampTerpanjang + 2 ; i++){
            printf("="); // bootcamp
        }
    }
    printf("+\n");
    
    // membuat daftar isi tabel
    printf("| No "); // NO
    printf("| %s ", jNim); // print judul nim
    // perulangan sampai nim terpanjang dikurang string judul nim
    for (int i = 0 ; i < nimTerpanjang - lenJudulNim ; i++){    
        printf(" "); // print spasi
    }
    printf("| %s ", jNama); // print judul nama
    // perulangan sampai nama terpanjang dikurang string judul nama
    for (int i = 0 ; i < namaTerpanjang - lenJudulNamaMhs ; i++){    
        printf(" "); // print spasi
    }
    printf("| %s ", jJob); // print judul job
    // perulangan samapi job terpanjang dikurang string judul job
    for(int i = 0 ; i < jobTerpanjang - lenJudulJob ; i++){
        printf(" "); // print spasi
    }
    printf("| %s ", jIssue); // print judul issue
    // perulangan sapai issuue terpanjang dikurang string judul issue
    for(int i = 0 ; i < issueTerpanjang - lenJudulIssue ; i++){
        printf(" "); // print spasi
    }
    printf("| %s ", jAlasan); // print judul alasan
    // perulangan sampai alasan terpanjang dikurang string judul alasan
    for(int i = 0 ; i < alasanTerpanjang - lenJudulAlasan ; i++){
        printf(" "); // print spasi
    }
    printf("| %s ", jSoftSkill); // print judul soft skill
    // perulangan sampai softskill terpanjang dikurang string juduk softskill
    for(int i = 0 ; i < softSkillTerpanjang - lenJudulSoftSkill ; i++){
        printf(" "); // print spasi
    }
    printf("| %s ", jBootamp); // print judul bootcamp
    // perulangan sampai bootcamp terpanjang dikurang string judul bootcamp
    for(int i = 0 ; i < bootcampTerpanjang - lenJudulBootcamp ; i++){
        printf(" "); // print spasi
    }
    printf("|\n");
    
    // membuat bawah daftar isi tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // jika job terpanjang lebih kecil sama dengan panjang string judul job
    if (jobTerpanjang <= lenJudulJob){
        // perulangan sampai string judul job ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulJob + 2 ; i++){
            printf("="); // job
        }
    } 
    // jika job terpanjang lebih besar dari panjang string judul job 
    else if (jobTerpanjang > lenJudulJob){
        // perulangan sampai job terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < jobTerpanjang + 2 ; i++){
            printf("="); // job
        }
    }
    printf("+");
    // jika issue terpanjang lebih kecil sama dengan panjang string judul issue
    if (issueTerpanjang <= lenJudulIssue){
        // perulangan sampai string judul issue ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulIssue + 2 ; i++){
            printf("="); // issue
        }
    } 
    // jika issue terpanjang lebih besar dari panjang string judul issue
    else if (issueTerpanjang > lenJudulIssue){
        // perulangan sampai issue terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < issueTerpanjang + 2 ; i++){
            printf("="); // issue
        }
    }
    printf("+");
    //jika alasan terpanjang lebih kecil sama dengan panjang string judul alasan
    if (alasanTerpanjang <= lenJudulAlasan){
        // perulangan sampai string judul alasan ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulAlasan + 2 ; i++){
            printf("="); // alasan
        }
    } 
    // jika alasan terpanjang lebih besar dari panjang string judul alasan 
    else if (alasanTerpanjang > lenJudulAlasan){
        // perulangan samapi string alasan terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < alasanTerpanjang + 2 ; i++){
            printf("="); // alasan
        }
    }
    printf("+");
    // jika softskill terpanjang lebih kecile sama dengan panjang string judul softskill
    if (softSkillTerpanjang <= lenJudulSoftSkill){
        // perulangan sampai string judul softskill ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulSoftSkill + 2 ; i++){
            printf("="); // softskill
        }
    } 
    // jika softkill terpanjang lebih besar dari panjang string judul softskill
    else if(softSkillTerpanjang > lenJudulSoftSkill){
        // perulangan sampai string softskill terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < softSkillTerpanjang + 2 ; i++){
            printf("="); // softskill
        }
    }
    printf("+");
    // jika bootcamp terpanjang lebih kecil sama dengan panjang string judul bootcamp
    if (bootcampTerpanjang <= lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulBootcamp + 2 ; i++){
            printf("="); // bootcamp
        }
    } 
    // jika bootcamp terpanjang lebih besar dari panjang string judul bootcamp
    else if (bootcampTerpanjang > lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < bootcampTerpanjang + 2 ; i++){
            printf("="); // bootcamp
        }
    }
    printf("+\n");
    
    // membuat isi tabel 
    // perulangan sebanyak jumlah data
    for (int i = 0 ; i < *n ; i++){
        // jika no kurang dari sama dengan sembilang
        if (i + 1 <= 9){
            // spasi sebanyak dua kali dan print nim
            printf("| %d  | %s ", i + 1, source[i].nim);
        }
        // jika no lebih dari sama dengan 10 
        else if (i + 1 >= 10){
            // spasi sebanyak satu kali dan print nim
            printf("| %d | %s ", i + 1, source[i].nim);
        }
        // print nama
        printf("| %s ", source[i].nama);
        // variabel selisih nama
        int selisihN = namaTerpanjang - strlen(source[i].nama);
        // print spasi sebanyak selisih nama
        for (int j = 0 ; j < selisihN ; j++){
            printf(" "); // print spasi
        }
        // print kode job / nama job
        printf("| %s ", source[i].job);
        // variabel selisih job
        int selisihJob = jobTerpanjang - strlen(source[i].job);
        // jika job terpanjang lebih kecil sama dengan judul job
        if (jobTerpanjang <= lenJudulJob){
            // print spasi sebanyak panjang judul job dikurang 4
            for (int j = 0 ; j < lenJudulJob - 4 ; j++){
                printf(" "); 
            }
        } 
        // jika job terpanjang lebih besar dari judul job
        else if (jobTerpanjang > lenJudulJob){
            // print spasi sebanyak selisih job
            for (int j = 0 ; j < selisihJob ; j++){
                printf(" ");
            }
        }
        // print kode issue / nama issue
        printf("| %s ", source[i].issue);
        // variabel selisih issue
        int selisihIssue = issueTerpanjang - strlen(source[i].issue);
        // jika issue terpanjang lebih kecil sama dengan panjang judul issue
        if (issueTerpanjang <= lenJudulIssue){
            // print spasi sebanyak panjang judul issue dikurangi 4
            for (int j = 0 ; j < lenJudulIssue - 4 ; j++){
                printf(" ");
            }
        } 
        // jika issue terpanjang lebih besar dari panjang judul issue
        else if (issueTerpanjang > lenJudulIssue){
            // print spasi sebanyak selisih issue
            for (int j = 0 ; j < selisihIssue ; j++){
                printf(" ");
            }
        }
        // print kode alasan / nama alasan
        printf("| %s ", source[i].alasan);
        // variabel selisih alasan
        int selisihAlasan = alasanTerpanjang - strlen(source[i].alasan);
        // jika alasan terpanjang lebih kecil sama dengan panjang judul alasan
        if (alasanTerpanjang <= lenJudulAlasan){
            // print spasi sebanyak panjang judul alasan dikurangi 4
            for (int j = 0 ; j < lenJudulAlasan - 4 ; j++){
                printf(" ");
            }
        } 
        // jika alasan terpanjang lebih besar dari panjang judul alasan
        else if (alasanTerpanjang > lenJudulAlasan){
            // print spasi sebanyak selisih alasan
            for (int j = 0 ; j < selisihAlasan ; j++){
                printf(" ");
            }
        }
        // print kode softskill / nama softskill
        printf("| %s ", source[i].softSkill);
        // variabel selisih softskill
        int selisihSoftSkill = softSkillTerpanjang - strlen(source[i].softSkill);
        // jika softskill terpanjang lebih kecil sama dengan panjang judul softskill
        if (softSkillTerpanjang <= lenJudulSoftSkill){
            // print spasi sebanyak panjang judul softskill dikurangi 4
            for (int j = 0 ; j < lenJudulSoftSkill - 4 ; j++){
                printf(" ");
            }
        } 
        // jika softskill terpanjang lebih besar dari panjang judul softskill
        else if (softSkillTerpanjang > lenJudulSoftSkill){
            // print spasi sebanyak selisih softskill
            for (int j = 0 ; j < selisihSoftSkill ; j++){
                printf(" ");
            }
        }
        // print kode bootcamp / nama bootcamp
        printf("| %s ", source[i].bootcamp);
        // variabel selisih bootcamp
        int selisihBootcamp = bootcampTerpanjang - strlen(source[i].bootcamp);
        // jika bootcamp terpanjang lebih kecil sama dengan panjang judul bootcamp
        if (bootcampTerpanjang <= lenJudulBootcamp){
            // print spasi sebanyak panjang judul bootcamp dikurangi 4
            for (int j = 0 ; j < lenJudulBootcamp - 4 ; j++){
                printf(" ");
            }
        } 
        // jika bootcamp terpanjang lebih besar dari panjang judul bootcamp
        else if (bootcampTerpanjang > lenJudulBootcamp){
            // print spasi sebanyak selisih bootcamp
            for (int j = 0 ; j < selisihBootcamp ; j++){
                printf(" ");
            }
        }
        printf("|");
        printf("\n");
    }
    
    // membuat alas tabel
    printf("+");
    printf("===="); // no
    printf("+");
    // perulangan sampai string nim terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < nimTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // perulangan sampai string nama terpanjang ditambah 2 (untuk jarak kiri kanan)
    for (int i = 0 ; i < namaTerpanjang + 2 ; i++){
        printf("=");
    }
    printf("+");
    // jika job terpanjang lebih kecil sama dengan panjang string judul job
    if (jobTerpanjang <= lenJudulJob){
        // perulangan sampai string judul job ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulJob + 2 ; i++){
            printf("="); // job
        }
    } 
    // jika job terpanjang lebih besar dari panjang string judul job 
    else if (jobTerpanjang > lenJudulJob){
        // perulangan sampai job terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < jobTerpanjang + 2 ; i++){
            printf("="); // job
        }
    }
    printf("+");
    // jika issue terpanjang lebih kecil sama dengan panjang string judul issue
    if (issueTerpanjang <= lenJudulIssue){
        // perulangan sampai string judul issue ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulIssue + 2 ; i++){
            printf("="); // issue
        }
    } 
    // jika issue terpanjang lebih besar dari panjang string judul issue
    else if (issueTerpanjang > lenJudulIssue){
        // perulangan sampai issue terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < issueTerpanjang + 2 ; i++){
            printf("="); // issue
        }
    }
    printf("+");
    //jika alasan terpanjang lebih kecil sama dengan panjang string judul alasan
    if (alasanTerpanjang <= lenJudulAlasan){
        // perulangan sampai string judul alasan ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulAlasan + 2 ; i++){
            printf("="); // alasan
        }
    } 
    // jika alasan terpanjang lebih besar dari panjang string judul alasan 
    else if (alasanTerpanjang > lenJudulAlasan){
        // perulangan samapi string alasan terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < alasanTerpanjang + 2 ; i++){
            printf("="); // alasan
        }
    }
    printf("+");
    // jika softskill terpanjang lebih kecile sama dengan panjang string judul softskill
    if (softSkillTerpanjang <= lenJudulSoftSkill){
        // perulangan sampai string judul softskill ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulSoftSkill + 2 ; i++){
            printf("="); // softskill
        }
    } 
    // jika softkill terpanjang lebih besar dari panjang string judul softskill
    else if(softSkillTerpanjang > lenJudulSoftSkill){
        // perulangan sampai string softskill terpanjang ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < softSkillTerpanjang + 2 ; i++){
            printf("="); // softskill
        }
    }
    printf("+");
    // jika bootcamp terpanjang lebih kecil sama dengan panjang string judul bootcamp
    if (bootcampTerpanjang <= lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < lenJudulBootcamp + 2 ; i++){
            printf("="); // bootcamp
        }
    } 
    // jika bootcamp terpanjang lebih besar dari panjang string judul bootcamp
    else if (bootcampTerpanjang > lenJudulBootcamp){
        // perulangan sampai string judul bootcamp ditambah 2 (untuk jarak kiri kanan)
        for (int i = 0; i < bootcampTerpanjang + 2 ; i++){
            printf("="); // bootcamp
        }
    }
    printf("+\n");
}