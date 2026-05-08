/* Saya Dani Eka Saputra sebagai manusia yang berTuhan, saya mengerjakan evaluasi
 * Tugas Masa Depan dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya
 * maka saya tidak akan melakukan kecurangan seperti yang telah dispesifikasikan. Aamiin.
 */
#include "TMD.h"

int main(){
    // memanggil prosedur opening
    opening();
    // memanggil prosedur petunjuk
    petunjuk();
    
    // deklarasi pita input
    char pita[101];
    
    // deklarasi tipe data terstruktur untuk mahasiswa
    mahasiswa listMahasiswa[101], mahasiswaInput, mahasiswaDelete, mahasiswaUpdate;
    // deklarasi tipe data terstruktur untuk topik job
    topik job[101], jobInput, jobDelete, jobUpdate;
    // deklarasi tipe data terstruktur untuk topik issue
    topik issue[101], issueInput, issueDelete, issueUpdate;
    // deklarasi tipe data terstruktur untuk topik alasan
    topik alasan[101], alasanInput, alasanDelete, alasanUpdate;
    // deklarasi tipe data terstruktur untuk topik softskill
    topik softskill[101], softskillInput, softskillDelete, softskillUpdate;
    // deklarasi tipe data terstruktur untuk topik bootcamp
    topik bootcamp[101], bootcampInput, bootcampDelete, bootcampUpdate;
    
    // variabel jumlah data
    int n = 0;  // untuk mahasiswa
    int n1 = 0; // untuk job
    int n2 = 0; // untuk issue
    int n3 = 0; // untuk alasan
    int n4 = 0; // untuk softskill
    int n5 = 0; // untuk bootcamp
    
    // variabel tandai selesai
    int selesai = 0;
    do {
        // deklarasi tipe data terstruktur untuk masukkan perintah
        arr perintah[101]; 
        // set variabel selesai 0
        selesai = 0;
        
        // meminta masukkan perintah / query
        printf(Red "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!" Yellow " JANGAN LUPA TAMBAHKAN '#' DI AKHIR PERINTAH " Red "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n" creset);
        printf(Yellow "DBMS Dani> " creset);
        scanf(" %100[^\n]s" , &pita);
        
        // set variabel indeks global menjadi 0
        idxG = 0;
        // memulai mesin kata
        STARTKATA(pita);
        strcpy(perintah[0].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[1].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[2].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[3].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[4].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[5].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[6].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[7].query, GETCCKATA());
        //  lanjut 1 kata
        INCKATA(pita);
        // copy current kata ke array perintah
        strcpy(perintah[8].query, GETCCKATA());

        // jika perintah array 0 sama dengan INFO
        if((strcmp(perintah[0].query, "INFO") == 0)){
            petunjuk(); // panggil prosedur petunjuk
        } 

        // perintah show 
        else if (strcmp(perintah[0].query, "SHOW") == 0){
            // perintah show mahasiswa
            if (strcmp(perintah[1].query, "MAHASISWA") == 0){
                if (strcmp(perintah[2].query, "ALL") == 0){
                    // perintah mahasiswa join
                    if (strcmp(perintah[3].query, "JOIN") == 0){
                        n = 0; // set variabel jumlah data mahasiswa dari 0
                        // membaca file mahasiswa
                        readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                        n1 = 0; // set variabel jumlah data job dari 0
                        // membaca file job
                        readFileTopik(&n1, job, "Job.dat");
                        n2 = 0; // set variabel jumlah data issue dari 0
                        // membaca file issue
                        readFileTopik(&n2, issue, "Issue.dat");
                        n3 = 0; // set variabel jumlah data alasan dari 0
                        // membaca file alasan
                        readFileTopik(&n3, alasan, "Alasan.dat");
                        n4 = 0; // set variabel jumlah data bootcamp dari 0
                        // membaca file bootcamp
                        readFileTopik(&n4, bootcamp, "Bootcamp.dat");
                        n5 = 0; // set variabel jumlah data softskill dari 0
                        // membaca file softskill
                        readFileTopik(&n5, softskill, "SoftSkill.dat");
                        // melakukan join file mahasiswa dan menuliskan hasil join di file MahasiswaJoin.dat
                        joinMahasiswa(&n, listMahasiswa, job, issue, alasan, softskill, bootcamp, "MahasiswaJoin.dat");
                        printf("Berikut daftar Nama Mahasiswa yang sudah di JOIN:\n");
                        // memanggil prosedur tabel untuk mencetek nim mahasiswa, nama mahasiswa, dan topik
                        tabelMahasiswaAll(&n, listMahasiswa, "NIM", "Nama", "Dream Job", "Issue Skill", "Alasan", "Saran Soft Skill", "Rekomendasi Bootcamp");
                    }
                    // perintah mahasiswa kode
                    else if (strcmp(perintah[3].query, "KODE") == 0) {
                        printf("Berikut daftar Nama Mahasiswa beserta kode:\n");
                        n = 0; // set variabel jumlah data mahasiswa dari 0
                        // membaca file mahasiswa
                        readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                        // memanggil prosedur tabel untuk mencetak nim mahasiswa, nama mahasiswa, dan kode topik
                        tabelMahasiswaAll(&n, listMahasiswa, "NIM", "Nama", "Kode Dream Job", "Kode Issue Skill", "Kode Alasan", "Kode Soft Skill", "Kode Bootcamp");
                    } 
                    // perintah mahasiswa nama 
                    else if (strcmp(perintah[3].query, "NAMA") == 0){
                        printf("Berikut daftar Nama Mahasiswa:\n");
                        n = 0; // set variabel jumlah data mahasiswa dari 0
                        // membaca file mahasiswa
                        readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                        // memanggil prosedur tabel untuk mencetak nim mahasiswa dan nama mahasiswa
                        tabelMahasiswa(&n, listMahasiswa, "NIM", "Nama");
                    } 
                    // jika array perintah 3 kosong
                    else if (strlen(perintah[3].query) == 0){
                        printf("Nama saja, Kode saja, atau Join? Coba lagi.\n");
                    } 
                    // jika array perintah 3 tidak sesuai
                    else {
                        printf("Input perintah dengan benar. Coba lagi.\n");
                    }
                }
                // jika array perintah 2 tidak sesuai 
                else {
                    printf("Input perintah dengan benar. Coba lagi.\n");
                }
            }
            // perintah show file JOB
            else if (strcmp(perintah[1].query, "JOB") == 0){
                printf("Berikut daftar Dream Job:\n");
                n1 = 0; // set variabel jumlah data job dari 0
                // membaca file job
                readFileTopik(&n1, job, "Job.dat");
                // memanggil prosedur tabel untuk mencetak kode dan dream job
                tabelTopik(&n1, job, "Dream Job", "Kode");
                printf("\n");
            }
            // perintah show file ISSUE
            else if (strcmp(perintah[1].query, "ISSUE") == 0){
                printf("Berikut daftar Issue Skill:\n");
                n2 = 0; // set variabel jumlah data issue
                // membaca file issue
                readFileTopik(&n2, issue, "Issue.dat");
                // memanggil prosedur tabel untuk mencetak kode dan issue
                tabelTopik(&n2, issue, "Issue", "Kode");
                printf("\n");
            }
            // perintah show file ALASAN
            else if (strcmp(perintah[1].query, "ALASAN") == 0){
                printf("Berikut daftar Alasan:\n");
                n3 = 0; // set variabel jumlah data alasan
                // membaca file alasan
                readFileTopik(&n3, alasan, "Alasan.dat");
                // memanggil prosedur tabel untuk mencetak kode dan alasan
                tabelTopik(&n3, alasan, "Alasan", "Kode");
                printf("\n");
            }
            // perintah show file SOFTSKILL
            else if (strcmp(perintah[1].query, "SOFTSKILL") == 0){
                printf("Berikut daftar Soft Skill:\n");
                n4 = 0; // set variabel jumlah data softskill
                // membaca file softskill
                readFileTopik(&n4, softskill, "SoftSkill.dat");
                // memanggil prosedur tabel untuk mencetak kode dan softskill
                tabelTopik(&n4, softskill, "Jenis Soft Skill", "Kode");
                printf("\n");
            }
            // perintah show file BOOTCAMP
            else if (strcmp(perintah[1].query, "BOOTCAMP") == 0){
                printf("Berikut daftar Bootcamp:\n");
                n5 = 0; // set variabel jumlah data bootcamp
                // membaca file bootcamp
                readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                // memanggil prosedur tabel untuk mencetak kode dan bootcamp
                tabelTopik(&n5, bootcamp, "Jenis Bootcamp", "Kode");
                printf("\n");
            }
            // jika perintah kosong
            else if (strlen(perintah[1].query) == 0){
                printf("Masukkan nama file. Coba lagi\n");
            }
            // jika perintah tidak sesuai dengan nama file
            else {
                printf("Masukkan nama file dengan benar. Coba lagi\n");
            }
        }
        // perintah input 
        else if(strcmp(perintah[0].query, "INPUT") == 0){
            // perintah input mahasiswa
            if(strcmp(perintah[1].query, "MAHASISWA") == 0){
                // cek apakah nim sesuai
                if((strcmp(perintah[2].query, "2501100") >= 0) && (strcmp(perintah[2].query, "2501199") <= 0)){
                    // jika nama mahasiswa tidak diinputkan
                    if(strlen(perintah[3].query) == 0){
                        printf("Inputkan nama MAHASISWA. Coba lagi.\n");
                    } 
                    // jika nama mahasiswa diinputkan
                    else {
                        // cek apakah kode job sesuai
                        if((strcmp(perintah[4].query, "J001") >= 0 ) && (strcmp(perintah[4].query, "J999") <= 0)){
                            // cek apakah kode issue sesuai
                            if((strcmp(perintah[5].query, "I001") >= 0) && (strcmp(perintah[5].query, "I999") <= 0)){
                                // cek apakah kode alasan sesuai
                                if((strcmp(perintah[6].query, "A001") >= 0) && (strcmp(perintah[6].query, "A999") <= 0)){
                                    // cek apakah kode softskill sesuai
                                    if ((strcmp(perintah[7].query, "S001") >= 0) && (strcmp(perintah[7].query, "S999") <= 0)){
                                        // cek apakah kode bootcamp sesuai
                                        if ((strcmp(perintah[8].query, "B001") >= 0) && (strcmp(perintah[8].query, "B999") <= 0)){
                                            // salin semua perintah ke array input
                                            strcpy(mahasiswaInput.nim, perintah[2].query);
                                            strcpy(mahasiswaInput.nama, perintah[3].query);
                                            strcpy(mahasiswaInput.job, perintah[4].query);
                                            strcpy(mahasiswaInput.issue, perintah[5].query);
                                            strcpy(mahasiswaInput.alasan, perintah[6].query);
                                            strcpy(mahasiswaInput.softSkill, perintah[7].query);
                                            strcpy(mahasiswaInput.bootcamp, perintah[8].query);
                                            
                                            n = 0; // set variabel jumlah data mahasiswa dari 0
                                            // membaca file mahasiswa
                                            readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                                            // cek apakah data yang ingin diinputkan sudah ada
                                            int i = 0; // iterasi
                                            int ketemuNim = 0; // tandai ketemu
                                            while ((i < n) && (ketemuNim == 0)){
                                                // jika input nim sama dengan nim yang sudah ada di file
                                                if (strcmp(mahasiswaInput.nim, listMahasiswa[i].nim) == 0){
                                                    ketemuNim = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            
                                            n1 = 0; // set variabel jumlah data job dari 0
                                            // membaca file job
                                            readFileTopik(&n1, job, "Job.dat");
                                            // cek apakah data job yang ingin diinputkan ada dalam file job
                                            i = 0; // reset iterasi
                                            int ketemuJob = 0; // tandai ketemu kode job
                                            while ((i < n1) && (ketemuJob == 0)){
                                                // jika input kode job sama dengan kode job yang sudah ada di file job
                                                if (strcmp(mahasiswaInput.job, job[i].kode) == 0){
                                                    ketemuJob = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode job maka tidak bisa melakukan input
                                            if(ketemuJob == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file JOB!\n", mahasiswaInput.job);
                                            }
                                            
                                            n2 = 0; // set variabel jumlah data issue dari 0
                                            // membaca file issue
                                            readFileTopik(&n2, issue, "Issue.dat");
                                            // cek apakah data issue yang ingin diinputkan ada dalam file issue
                                            i = 0; // reset iterasi
                                            int ketemuIssue = 0; // tandai ketemu kode issue
                                            while ((i < n2) && (ketemuIssue == 0)){
                                                // jika input kode issue sama dengan kode issue yang sudah ada di file issue
                                                if (strcmp(mahasiswaInput.issue, issue[i].kode) == 0){
                                                    ketemuIssue = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode issue maka tidak bisa melakukan input
                                            if(ketemuIssue == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file ISSUE!\n", mahasiswaInput.issue);
                                            }
                                            
                                            n3 = 0; // set variabel jumlah data alasan dari 0
                                            // membaca file alasan
                                            readFileTopik(&n3, alasan, "Alasan.dat");
                                            // cek apakah data alasan yang ingin diinputkan ada dalam file alasan
                                            i = 0; // reset iterasi
                                            int ketemuAlasan = 0; // tandai ketemu kode alasan
                                            while ((i < n3) && (ketemuAlasan == 0)){
                                                // jika input kode alasan sama dengan kode alasan yang sudah ada di file alasan
                                                if (strcmp(mahasiswaInput.alasan, alasan[i].kode) == 0){
                                                    ketemuAlasan = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode alasan maka tidak bisa melakukan input
                                            if(ketemuAlasan == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file ALASAN!\n", mahasiswaInput.alasan);
                                            }
                                            
                                            
                                            n4 = 0; // set variabel jumlah data softskill dari 0
                                            // membaca file softskill
                                            readFileTopik(&n4, softskill, "SoftSkill.dat");
                                            // cek apakah data softskill yang ingin diinputkan ada dalam file softskill
                                            i = 0; // reset iterasi
                                            int ketemuSoftSkill = 0; // tandai ketemu kode softskill
                                            while ((i < n4) && (ketemuSoftSkill == 0)){
                                                // jika input kode softskill sama dengan kode softskill yang sudah ada di file softskill
                                                if (strcmp(mahasiswaInput.softSkill, softskill[i].kode) == 0){
                                                    ketemuSoftSkill = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode softskill maka tidak bisa melakukan input
                                            if(ketemuSoftSkill == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file SOFTSKILL!\n", mahasiswaInput.softSkill);
                                            }
                                            
                                            n5 = 0; // set variabel jumlah data bootcamp dari 0
                                            // membaca file bootcamp
                                            readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                                            // cek apakah data bootcamp yang ingin diinputkan ada dalam file bootcamp
                                            i = 0; // reset iterasi
                                            int ketemuBootcamp = 0; // tandai ketemu kode bootcamp
                                            while ((i < n5) && (ketemuBootcamp == 0)){
                                                // jika input kode bootcamp sama dengan kode bootcamp yang sudah ada di file bootcamp
                                                if (strcmp(mahasiswaInput.bootcamp, bootcamp[i].kode) == 0){
                                                    ketemuBootcamp = 1; // maka tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketmu kode bootcamp maka tidak bisa melakukan input
                                            if(ketemuBootcamp == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file BOOTCAMP!\n", mahasiswaInput.bootcamp);
                                            }

                                            // jika nim ketemu / nim sudah ada
                                            if (ketemuNim == 1){
                                                printf("Nim %s sudah ada!\n", mahasiswaInput.nim);
                                            } 
                                            // jika semua kode topik ketemu atau ada dalam file dan nim yang diinputkan tidak sama
                                            else if ((ketemuJob == 1) && (ketemuIssue == 1) && (ketemuAlasan == 1) && (ketemuSoftSkill == 1) && (ketemuBootcamp == 1) && (ketemuNim == 0)){
                                                // prosedur input data mahasiswa
                                                inputMahasiswa(listMahasiswa, mahasiswaInput, "Mahasiswa.dat");
                                                printf("Proses input %s selesai! Berikut data yang baru: \n", mahasiswaInput.nim);
                                                n = 0; // set variabel jumlah data mahasiswa dari 0
                                                // membaca file mahasiswa
                                                readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                                                // memanggil prosedur tabel untuk mencetak nim, nama mahasiswa, dan kode topik
                                                tabelMahasiswaAll(&n, listMahasiswa, "NIM", "Nama", "Kode Dream Job", "Kode Issue Skill", "Kode Alasan", "Kode Soft Skill", "Kode Bootcamp");
                                            } 
                                            // jika kode topik tidak ketemu
                                            else {
                                                printf("Proses input gagal. Coba lagi.\n");
                                            }
                                        } 
                                        // jika kode bootcamp tidak diisi
                                        else if(strlen(perintah[8].query) == 0){
                                            printf("Inputkan kode BOOTCAMP MAHASISWA. Coba lagi.\n");
                                        } 
                                        // jika kode bootcamp tidak sesuai
                                        else {
                                            printf("Inputkan kode BOOTCAMP MAHASISWA dengan benar. Coba lagi.\n");
                                        }
                                    } 
                                    // jika kode softskill tidak diisi
                                    else if (strlen(perintah[7].query) == 0){
                                        printf("Inputkan kode SOFTSKIL MAHASISWA. Coba lagi.\n");
                                    } 
                                    // jika kode softskill tidak sesuai
                                    else {
                                        printf("Inputkan kode SOFTSKILL MAHASISWA dengan benar. Coba lagi.\n");
                                    }
                                } 
                                // jika kode alasan tidak diisi
                                else if (strlen(perintah[6].query) == 0){
                                    printf("Inputkan kode ALASAN MAHASISWA. Coba lagi.\n");
                                } 
                                // jika kode alasan tidak sesuai
                                else {
                                    printf("Inputkan kode ALASAN MAHASISWA dengan benar. Coba lagi.\n");
                                }
                            }
                            // jika kode issue tidak diisi 
                            else if (strlen(perintah[5].query) == 0){
                                printf("Inputkan kode ISSUE MAHASISWA. Coba lagi.\n");
                            } 
                            // jika kode issue tidak sesuai
                            else {
                                printf("Inputkan kode ISSUE MAHASISWA dengan benar. Coba lagi.\n");
                            }
                        }
                        // jika kode job tidak diisi 
                        else if (strlen(perintah[4].query) == 0){
                            printf("Inputkan kode JOB MAHASISWA. Coba lagi.\n");
                        } 
                        // jika kode job tidak sesuai
                        else {
                            printf("Inputkan kode JOB MAHASISWA dengan benar. Coba lagi.\n");
                        }
                    }
                } 
                // jika nim tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan Nim MAHASISWA. Coba lagi.\n");
                } 
                // jika nim tidak sesuai
                else {
                    printf("Inputkan Nim MAHASISWA dengan benar. Coba lagi.\n");
                }
            }
            // perintah input job
            else if(strcmp(perintah[1].query, "JOB") == 0){
                // cek apakah kode job sesuai
                if ((strcmp(perintah[2].query, "J001") >= 0) && (strcmp(perintah[2].query, "J999") <= 0)){
                    // jika jenis job tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis JOB. Coba lagi\n");
                    } 
                    // jika jenis job diinputkan
                    else {
                        // salin semua perintah ke array input job
                        strcpy(jobInput.kode, perintah[2].query);
                        strcpy(jobInput.jenis, perintah[3].query);
                        
                        n1 = 0; // set variabel jumlah data job dari 0
                        // membaca file job
                        readFileTopik(&n1, job, "Job.dat");
                        // cek apakah data yang ingin diinputkan sudak ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n1) && (ketemu == 0)){
                            // jika input kode sama dengan kode yang sudah ada di file job
                            if ((strcmp(jobInput.kode, job[i].kode) == 0)){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode job / kode job sudah ada maka tidak bisa melakukan input
                        if (ketemu == 1){
                            printf("Kode %s sudah ada!\n", jobInput.kode);
                        } 
                        // jika tidak ketemu kode job / kode job belum ada
                        else {
                            // prosedur input data job
                            inputTopik(job, jobInput, "Job.dat");
                            printf("Proses input %s selesai! Berikut data yang baru: \n", jobInput.kode);
                            n1 = 0; // set variabel jumlah data job dari 0
                            // membaca file job
                            readFileTopik(&n1, job, "Job.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan job
                            tabelTopik(&n1, job, "Pekerjaan", "Kode");
                        }
                    }
                } 
                // jika kode job tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode JOB. Coba lagi\n");
                } 
                // jika kode job tidak sesuai
                else {
                    printf("Inputkan kode JOB dengan benar. Coba lagi\n");
                }
            }
            // perintah input issue
            else if(strcmp(perintah[1].query, "ISSUE") == 0){
                // cek apakah kode issue sesuai
                if ((strcmp(perintah[2].query, "I001") >= 0) && (strcmp(perintah[2].query, "I999") <= 0)){
                    // jika jenis issue tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis ISSUE. Coba lagi\n");
                    } 
                    // jika jenis issue diinputkan
                    else {
                        // salin semua perintah ke array input issue
                        strcpy(issueInput.kode, perintah[2].query);
                        strcpy(issueInput.jenis, perintah[3].query);
                        
                        n2 = 0; // set variabel jumlah data issue dari 0
                        // membaca file issue
                        readFileTopik(&n2, issue, "Issue.dat");
                        // cek apakah data yang ingin diinputkan sudah ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n2) && (ketemu == 0)){
                            // jika input kode sama dengan kode yang sudah ada di file issue
                            if ((strcmp(issueInput.kode, issue[i].kode) == 0)){
                                ketemu = 1; // maka tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode issue / kode issue sudah ada maka tidak bisa melakukan input
                        if (ketemu == 1){
                            printf("Kode %s sudah ada!\n", issueInput.kode);
                        } 
                        // jika tidak ketemu kode issue / kode issue belum ada
                        else {
                            // prosedur input data issue
                            inputTopik(issue, issueInput, "Issue.dat");
                            printf("Proses input %s selesai! Berikut data yang baru: \n", issueInput.kode);
                            n2 = 0; // set variabel jumlah data issue dari 0
                            // membaca file issue
                            readFileTopik(&n2, issue, "Issue.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan issue
                            tabelTopik(&n2, issue, "Issue", "Kode");
                        }
                    }
                } 
                // jika kode issue tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode ISSUE. Coba lagi\n");
                } 
                // jika kode issue tidak sesuai
                else {
                    printf("Inputkan kode ISSUE dengan benar. Coba lagi\n");
                }
            } 
            // perintah input alasan
            else if(strcmp(perintah[1].query, "ALASAN") == 0){
                // cek apakah kode alasan sesuai
                if((strcmp(perintah[2].query, "A001") >= 0) && (strcmp(perintah[2].query, "A999") <= 0)){
                    // jika jenis alasan tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis ALASAN. Coba lagi\n");
                    } 
                    // jika jenis alasan diinputkan
                    else {
                        // salin semua perintah ke array input alasan
                        strcpy(alasanInput.kode, perintah[2].query);
                        strcpy(alasanInput.jenis, perintah[3].query);
                        
                        n3 = 0; // set variabel jumlah data alasan dari 0
                        // membaca file alasan
                        readFileTopik(&n3, alasan, "Alasan.dat");
                        // cek apakah data yang ingin diinputkan sudah ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n3) && (ketemu == 0)){
                            // jika input kode sama dengan kode yang sudah ada di file alasan
                            if (strcmp(alasanInput.kode, alasan[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode alasan / kode alasan sudah ada maka tidak bisa melakukan input
                        if (ketemu == 1){
                            printf("Kode %s sudah ada!\n", alasanInput.kode);
                        } 
                        // jika tidak ketemu kode alasan / kode alasan belum ada
                        else {
                            // prosedur input data alasan
                            inputTopik(alasan, alasanInput, "Alasan.dat");
                            printf("Proses input %s selesai! Berikut data yang baru: \n", alasanInput.kode);
                            n3 = 0; // set variabel jumlah data alasan dari 0
                            // membaca file alasan
                            readFileTopik(&n3, alasan, "Alasan.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan alasan
                            tabelTopik(&n3, alasan, "Alasan", "Kode");
                        }
                    }
                } 
                // jika kode alasan tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode ALASAN. Coba lagi\n");
                } 
                // jika kode alasan tidak sesuai
                else {
                    printf("Inputkan kode ALASAN dengan benar. Coba lagi\n");
                }
            }
            // perintah input softskill
            else if(strcmp(perintah[1].query, "SOFTSKILL") == 0){
                // cek apakah kode softskill sesuai
                if ((strcmp(perintah[2].query, "S001") >= 0) && (strcmp(perintah[2].query, "S999") <= 0)){
                    // jika jenis softskill tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis SOFTSKILL. Coba lagi\n");
                    } 
                    // jika jenis softskill diinputkan
                    else {
                        // salin semua perintah ke array input softskill
                        strcpy(softskillInput.kode, perintah[2].query);
                        strcpy(softskillInput.jenis, perintah[3].query);
                        
                        n4 = 0; // set variabel jumlah data softskill dari 0
                        // membaca file softskill
                        readFileTopik(&n4, softskill, "SoftSkill.dat");
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n4) && (ketemu == 0)){
                            // jika input kode sama dengan kode yang sudah ada di file softskill
                            if (strcmp(softskillInput.kode, softskill[i].kode) == 0){
                                ketemu = 1; // maka tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode softskill / kode softskill sudah ada maka tidak bisa melakukan input
                        if (ketemu == 1){
                            printf("Primary %s key sudah ada!\n", softskillInput.kode);
                        } 
                        // jika tidak ketemu kode softskill / kode softskill belum ada
                        else {
                            // prosedur input data softskill
                            inputTopik(softskill, softskillInput, "SoftSkill.dat");
                            printf("Proses input %s selesai! Berikut data yang baru:\n", softskillInput.kode);
                            n4 = 0; // set variabel jumlah data softskill dari 0
                            // membaca file softskill
                            readFileTopik(&n4, softskill, "SoftSkill.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan softskill
                            tabelTopik(&n4, softskill, "Jenis Soft Skill", "Kode");
                        }
                    }
                } 
                // jika kode softskill tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode SOFTSKILL. Coba lagi\n");
                } 
                // jika kode softskill tidak sesuai
                else {
                    printf("Inputkan kode SOFTSKILL dengan benar. Coba lagi\n");
                }
            }
            // perintah input bootcamp
            else if (strcmp(perintah[1].query, "BOOTCAMP") == 0){
                // cek apakah kode bootcamp sesuai
                if ((strcmp(perintah[2].query, "B001") >= 0) && (strcmp(perintah[2].query, "B999") <= 0)){
                    // jika jenis bootcamp tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis BOOTCAMP. Coba lagi.\n");
                    } 
                    // jika jenis bootcamp diinputkan
                    else {
                        // salin semua perintah ke array input bootcamp
                        strcpy(bootcampInput.kode, perintah[2].query);
                        strcpy(bootcampInput.jenis, perintah[3].query);
                        
                        n5 = 0; // set variabel jumlah data bootcamp dari 0
                        // membaca file bootcamp
                        readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                        // cek apakah data yang ingin diinputkan sudah ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n5) && (ketemu == 0)){
                            // jika input kode sama dengan kode yang sudah ada di file bootcamp
                            if (strcmp(bootcampInput.kode, bootcamp[i].kode) == 0){
                                ketemu = 1; // maka tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode bootcamp / kode bootcamp sudah ada maka tidak bisa melakukan input
                        if (ketemu == 1){
                            printf("Primary %s key sudah ada!\n", bootcampInput.kode);
                        } 
                        // jika tidak ketemu kode bootcamp / kode bootcamp belum ada
                        else {
                            // prosedur input data bootcamp
                            inputTopik(bootcamp, bootcampInput, "Bootcamp.dat");
                            printf("Proses input %s selesai! Berikut data yang baru:\n", bootcampInput.kode);
                            n5 = 0; // set variabel jumlah data bootcamp dari 0
                            // membaca file bootcamp
                            readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan bootcamp
                            tabelTopik(&n5, bootcamp, "Jenis Bootcamp", "Kode");
                        }
                    }
                }
                // jika kode bootcamp tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode BOOTCAMP. Coba lagi\n");
                } 
                // jika kode bootcamp tidak sesuai
                else{
                    printf("Inputkan kode BOOTCAMP dengan benar. Coba lagi\n");
                }
            }
            // jika nama file tidak diinputkan
            else if (strlen(perintah[1].query) == 0){
                printf("Masukkan nama file. Coba lagi\n");
            } 
            // jika nama file tidak sesuai
            else{
                printf("Masukkan nama file dengan benar. Coba lagi\n");
            }
        } 
        
        // perintah update
        else if (strcmp(perintah[0].query, "UPDATE") == 0){
            // perintah update mahasiswa
            if(strcmp(perintah[1].query, "MAHASISWA") == 0){
                // cek apakah nim sesuai
                if ((strcmp(perintah[2].query, "2501100") >= 0) && (strcmp(perintah[2].query, "2501199") <= 0)){
                    // jika nama mahasiswa tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan nama MAHASISWA. Coba lagi.\n");
                    } 
                    // jika nama mahasiswa diinputkan
                    else {
                        // cek apakah kode job sesuai
                        if ((strcmp(perintah[4].query, "J001") >= 0) && (strcmp(perintah[4].query, "J999") <= 0)){
                            // cek apakah kode issue sesuai
                            if ((strcmp(perintah[5].query, "I001") >= 0) && (strcmp(perintah[5].query, "I999") <= 0)){
                                // cek apakah kode alasan sesuai
                                if ((strcmp(perintah[6].query, "A001") >= 0) && (strcmp(perintah[6].query, "A999") <= 0)){
                                    // cek apakah kode softskill sesuai
                                    if ((strcmp(perintah[7].query, "S001") >= 0) && (strcmp(perintah[7].query, "S999") <= 0)){
                                        // cek apakah kode bootcamp sesuai
                                        if ((strcmp(perintah[8].query, "B001") >= 0) && (strcmp(perintah[8].query, "B999") <= 0)){
                                            // salin semua perintah ke array update mahasiswa
                                            strcpy(mahasiswaUpdate.nim, perintah[2].query);
                                            strcpy(mahasiswaUpdate.nama, perintah[3].query);
                                            strcpy(mahasiswaUpdate.job, perintah[4].query);
                                            strcpy(mahasiswaUpdate.issue, perintah[5].query);
                                            strcpy(mahasiswaUpdate.alasan, perintah[6].query);
                                            strcpy(mahasiswaUpdate.softSkill, perintah[7].query);
                                            strcpy(mahasiswaUpdate.bootcamp, perintah[8].query);

                                            n = 0; // set variabel jumlah data mahasiswa dari 0
                                            // membaca file mahasiswa
                                            readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                                            // cek apakah data yang ingin diupdate ada
                                            int i = 0; // iterasi
                                            int ketemuNim = 0; // tandai ketemu
                                            while ((i < n) && (ketemuNim == 0)){
                                                // jika update nim sama dengan nim yang ada di dalam file
                                                if (strcmp(mahasiswaUpdate.nim, listMahasiswa[i].nim) == 0){
                                                    ketemuNim = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }

                                            n1 = 0; // set variabel jumlah data job dari 0
                                            // membaca file job
                                            readFileTopik(&n1, job, "Job.dat");
                                            i = 0; // reset iterasi
                                            int ketemuJob = 0; // tandai ketemu kode job
                                            // cek apakah data job yang ingin diupdate ada dalam file job
                                            while ((i < n1) && (ketemuJob == 0)){
                                                // jika update kode job sama dengan kode job yang sudah ada di file job
                                                if (strcmp(mahasiswaUpdate.job, job[i].kode) == 0){
                                                    ketemuJob = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode job maka tidak bisa melakukan update
                                            if(ketemuJob == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file JOB!\n", mahasiswaUpdate.job);
                                            }
                                            
                                            n2 = 0; // set variabel jumlah data issue dari 0
                                            // membaca file issue
                                            readFileTopik(&n2, issue, "Issue.dat");
                                            // cek apakah data issue yang ingin diupdate ada dalam file issue
                                            i = 0; // reset iterasi
                                            int ketemuIssue = 0; // tandai ketemu kode issue
                                            while ((i < n2) && (ketemuIssue == 0)){
                                                // jika update kode issue sama dengan kode issue yang sudah ada di file issue
                                                if (strcmp(mahasiswaUpdate.issue, issue[i].kode) == 0){
                                                    ketemuIssue = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode issue maka tidak bisa melakukan update
                                            if(ketemuIssue == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file ISSUE!\n", mahasiswaUpdate.issue);
                                            }
                                            

                                            n3 = 0; // set variabel jumlah data alasan dari 0
                                            // membaca file alasan
                                            readFileTopik(&n3, alasan, "Alasan.dat");
                                            // cek apakah data alasan yang ingin diupdate ada dalam file alasan
                                            i = 0; // reset iterasi
                                            int ketemuAlasan = 0; // tandai ketemu kode alasan
                                            while ((i < n3) && (ketemuAlasan == 0)){
                                                // jika update kode alasan sama dengan kode alasan yang sudah ada di file alasan
                                                if (strcmp(mahasiswaUpdate.alasan, alasan[i].kode) == 0){
                                                    ketemuAlasan = 1; // tandai ketemu
                                                } else { 
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode alasan maka tidak bisa melakukan update
                                            if(ketemuAlasan == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file ALASAN!\n", mahasiswaUpdate.alasan);
                                            }
                                            
                                            
                                            n4 = 0; // set variabel jumlah data softskill dari 0
                                            // membaca file softskill
                                            readFileTopik(&n4, softskill, "SoftSkill.dat");
                                            // cek apakah data softskill yang ingin diupdate ada dalam file softskill
                                            i = 0; // reset iterasi
                                            int ketemuSoftSkill = 0; // tandai ketemu kode softskill
                                            while ((i < n4) && (ketemuSoftSkill == 0)){
                                                // jika update kode softskill sama dengan kode softskill yang sudah ada di file softskill
                                                if (strcmp(mahasiswaUpdate.softSkill, softskill[i].kode) == 0){
                                                    ketemuSoftSkill = 1; // tandai ketemu
                                                } else {
                                                    i++; // iterasi
                                                }
                                            }
                                            // jika tidak ketemu kode softskill maka tidak bisa melakukan update
                                            if(ketemuSoftSkill == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file SOFTSKILL!\n", mahasiswaUpdate.softSkill);
                                            }
                                            
                                            n5 = 0; // set variabel jumlah data bootcamp dari 0
                                            // membaca file bootcamp
                                            readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                                            // cek apakah data bootcamp yang ingin diupdate ada dalam file bootcamp
                                            i = 0; // reset iterasi
                                            int ketemuBootcamp = 0;
                                            while ((i < n5) && (ketemuBootcamp == 0)){
                                                if (strcmp(mahasiswaUpdate.bootcamp, bootcamp[i].kode) == 0){
                                                    ketemuBootcamp = 1;
                                                } else {
                                                    i++;
                                                }
                                            }
                                            // jika tidak ketemu kode bootcamp maka tidak bisa melakukan update
                                            if(ketemuBootcamp == 0){
                                                printf("Tidak ada kode %s yang dimaksud di file BOOTCAMP!\n", mahasiswaUpdate.bootcamp);
                                            }
                                            // jika nim ketemu dan semua kode topik ketemu atau ada dalam file 
                                            if ((ketemuNim == 1) && (ketemuJob == 1) && (ketemuIssue == 1) && (ketemuAlasan == 1) && (ketemuSoftSkill == 1) && (ketemuBootcamp == 1)){
                                                // prosedur update data mahasiswa
                                                updateMahasiswa(listMahasiswa, mahasiswaUpdate, "Mahasiswa.dat");
                                                printf("Update NIM %s berhasil! Berikut data yang sudah diperbarui:\n", mahasiswaUpdate.nim);
                                                n = 0; // set variabel jumlah data mahasiswa dari 0
                                                // membaca file mahasiswa
                                                readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                                                // memanggil prosedur tabel untuk mencetak nim, nama mahasiswa, dan kode topik
                                                tabelMahasiswaAll(&n, listMahasiswa, "NIM", "Nama", "Kode Dream Job", "Kode Issue Skill", "Kode Alasan", "Kode Soft Skill", "Kode Bootcamp");
                                            } 
                                            // jika nim tidak ketemu
                                            else if (ketemuNim == 0){
                                                printf("Nim %s tidak ditemukan!\n", mahasiswaUpdate.nim);
                                            } 
                                            // jika kode topik tidak ketemu
                                            else {
                                                printf("Update gagal. Coba lagi\n");
                                            }
                                        } 
                                        // jika kode bootcamp tidak diinputkan
                                        else if (strlen(perintah[8].query) == 0){
                                            printf("Inputkan kode BOOTCAMP MAHASISWA. Coba lagi.\n");
                                        } 
                                        // jika kode bootcamp tidak sesuai
                                        else {
                                            printf("Inputkan kode BOOTCAMP MAHASISWA dengan benar. Coba lagi.\n");
                                        }
                                    } 
                                    // jika kode softskill tidak diinputkan
                                    else if (strlen(perintah[7].query) == 0){
                                        printf("Inputkan kode SOFTSKILL MAHASISWA. Coba lagi.\n");
                                    } 
                                    // jika kode softskill tidak sesuai
                                    else {
                                        printf("Inputkan kode SOFTSKILL MAHASISWA dengan benar. Coba lagi.\n");
                                    }
                                } 
                                // jika kode alasan tidak diinputkan
                                else if (strlen(perintah[6].query) == 0){
                                    printf("Inputkan kode ALASAN MAHASISWA. Coba lagi.\n");
                                } 
                                // jika kode alasan tidak sesuai
                                else {
                                    printf("Inputkan kode ALASAN MAHASISWA dengan benar. Coba lagi.\n");
                                }
                            } 
                            // jika kode issue tidak diinputkan
                            else if (strlen(perintah[5].query) == 0){
                                printf("Inputkan kode ISSUE MAHASISWA. Coba lagi.\n");
                            }
                            // jika kode issue tidak sesuai 
                            else {
                                printf("Inputkan kode ISSUE MAHASISWA dengan benar. Coba lagi.\n");
                            }
                        } 
                        // jika kode job tidak diinputkan
                        else if (strlen(perintah[4].query) == 0){
                            printf("Inputkan kode JOB  MAHASISWA. Coba lagi.\n");
                        } 
                        // jika kode job tidak sesuai
                        else {
                            printf("Inputkan kode JOB MAHASISWA dengan benar. Coba lagi.\n");
                        }
                    }
                } 
                // jika nim tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inpukan NIM MAHASISWA. Coba lagi.\n");
                } 
                // jika nim tidak sesuai
                else {
                    printf("Inputkan NIM MAHASISWA dengan benar. Coba lagi.\n");
                }
            }
            // perintah update job
            else if (strcmp(perintah[1].query, "JOB") == 0){
                // cek apakah kode job sesuai
                if ((strcmp(perintah[2].query, "J001") >= 0) && (strcmp(perintah[2].query, "J999") <= 0)){
                    // jika jenis job tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis JOB. Coba lagi\n");
                    } 
                    // jika jenis job diinputkan
                    else {
                        // salin semua perintah ke array update job
                        strcpy(jobUpdate.kode, perintah[2].query);
                        strcpy(jobUpdate.jenis, perintah[3].query);
        
                        n1 = 0; // set variabel jumlah data job dari 0
                        // membaca file job
                        readFileTopik(&n1, job, "Job.dat");
                        // cek apakah data yang ingin diiupdate ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n1) && (ketemu == 0)){
                            // jika update kode sama dengan kode yang sudah ada di file job
                            if (strcmp(jobUpdate.kode, job[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode job / kode job ada maka bisa melakukan update
                        if (ketemu == 1){
                            // prosedur update job
                            updateTopik(job, jobUpdate, "Job.dat");
                            printf("Update kode %s berhasil! Berikut data yang sudah diperbarui:\n", jobUpdate.kode);
                            n1 = 0; // set variabel jumlah data job dari 0
                            // membaca file job
                            readFileTopik(&n1, job, "Job.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan job
                            tabelTopik(&n1, job, "Pekerjaan", "Kode");
                        } 
                        // jika tidak ketemu kode job / kode job belum ada
                        else {
                            printf("Kode %s tidak ditemukan!\n", jobUpdate.kode);
                        }
                    }
                } 
                // jika kode job tidak diinputkan
                else if (strlen(perintah[2].query) == 0) {
                    printf("Inputkan kode JOB. Coba lagi\n");
                } 
                // jika kode job tidak sesuai
                else{
                    printf("Inputkan kode JOB dengan benar. Coba lagi\n");
                }
            } 
            // perintah update issue
            else if (strcmp(perintah[1].query, "ISSUE") == 0){
                // cek apakah kode issue sesuai
                if ((strcmp(perintah[2].query, "I001") >= 0) && (strcmp(perintah[2].query, "I999") <= 0)){
                    // jika jenis issue tidak diinputkan
                    if (strcmp(perintah[3].query, "") == 0){
                        printf("Inputkan jenis issue. Coba lagi\n");
                    } 
                    // jika jenis issue diinputkan
                    else {
                        // salin semua perintah ke array update issue
                        strcpy(issueUpdate.kode, perintah[2].query);
                        strcpy(issueUpdate.jenis, perintah[3].query);
                        
                        n2 = 0; // set variabel jumlah data job dari 0
                        // membaca file issue
                        readFileTopik(&n2, issue, "Issue.dat");
                        // cek apakah data yang ingin diiupdate ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while((i < n2) && (ketemu == 0)){
                            // jika update kode sama dengan kode yang sudah ada di file issue
                            if (strcmp(issueUpdate.kode, issue[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode issue / kode issue ada maka bisa melakukan update
                        if (ketemu == 1){
                            // prosedur update issue
                            updateTopik(issue, issueUpdate, "Issue.dat");
                            printf("Update kode %s berhasil! Berikut data yang sudah diperbarui:\n", issueUpdate.kode);
                            n2 = 0; // set variabel jumlah data issue dari 0
                            // membaca file issue
                            readFileTopik(&n2, issue, "Issue.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan issue
                            tabelTopik(&n2, issue, "Issue", "Kode");
                        } 
                        // jika tidak ketemu kode issue / kode issue belum ada
                        else {
                            printf("Kode %s tidak ditemukan!\n", issueUpdate.kode);
                        }
                    }
                } 
                // jika kode issue tidak diinputkan
                else if (strlen(perintah[2].query) == 0) {
                    printf("Inputkan kode ISSUE. Coba lagi\n");
                } 
                // jika kode issue tidak sesuai
                else{
                    printf("Inputkan kode ISSUE dengan bernar. Coba lagi\n");
                }
            } 
            // perintah update alasan
            else if (strcmp(perintah[1].query, "ALASAN") == 0){
                // cek apakah kode alasan sesuai
                if ((strcmp(perintah[2].query, "A001") >= 0) && (strcmp(perintah[2].query, "A999") <= 0)){
                    // jika jenis alasan tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis ALASAN. Coba lagi\n");
                    } 
                    // jika jenis alasan diinputkan
                    else {
                        // salin semua perintah ke array update alasan
                        strcpy(alasanUpdate.kode, perintah[2].query);
                        strcpy(alasanUpdate.jenis, perintah[3].query);

                        n3 = 0; // set variabel jumlah data job dari 0
                        // membaca file alasan
                        readFileTopik(&n3, alasan, "Alasan.dat");
                        // membaca file alasan
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n3) && (ketemu == 0)){
                            // jika update kode sama dengan kode yang sudah ada di file alasan
                            if (strcmp(alasanUpdate.kode, alasan[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode alasan / kode alasan ada maka bisa melakukan update
                        if (ketemu == 1){
                            // prosedur update alasan
                            updateTopik(alasan, alasanUpdate, "Alasan.dat");
                            printf("Update kode %s berhasil! Berikut data yang sudah diperbarui:\n", alasanUpdate.kode);
                            n3 = 0; // set variabel jumlah data alasan dari 0
                            // membaca file alasan
                            readFileTopik(&n3, alasan, "Alasan.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan alasan
                            tabelTopik(&n3, alasan, "Alasan", "Kode");
                        } 
                        // jika tidak ketemu kode alasan / kode alasan belum ada
                        else {
                            printf("Kode %s tidak ditemukan!\n", alasanUpdate.kode);
                        }
                    }
                } 
                // jika kode alasan tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode ALASAN. Coba lagi\n");
                } 
                // jika kode alasan tidak sesuai
                else {
                    printf("Inputkan kode ALASAN dengan benar. Coba lagi\n");
                }
            } 
            // perintah update softskill
            else if (strcmp(perintah[1].query, "SOFTSKILL") == 0){
                // cek apakah kode softskill sesuai
                if((strcmp(perintah[2].query, "S001") >= 0) && (strcmp(perintah[2].query, "S999") <= 0)){
                    // jika jenis softskill tidak diinputkan
                    if(strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis softskill. Coba lagi\n");
                    } 
                    // jika jenis softskill diinputkan
                    else{
                        // salin semua perintah ke array update softskill
                        strcpy(softskillUpdate.kode, perintah[2].query);
                        strcpy(softskillUpdate.jenis, perintah[3].query);
                        
                        n4 = 0; // set variabel jumlah data job dari 0
                        // membaca file softskill
                        readFileTopik(&n4, softskill, "SoftSkill.dat");
                        // cek apakah data yang ingin diiupdate ada
                        int i = 0;
                        int ketemu = 0;
                        while ((i < n4) && (ketemu == 0)){
                            // jika update kode sama dengan kode yang sudah ada di file softskill
                            if (strcmp(softskillUpdate.kode, softskill[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        }
                        // jika ketemu kode softskill / kode softskill ada maka bisa melakukan update
                        if (ketemu == 1){
                            // prosedur update softskill
                            updateTopik(softskill, softskillUpdate, "SoftSkill.dat");
                            printf("Update kode %s berhasil! Berikut data yang sudah diperbarui:\n", softskillUpdate.kode);
                            n4 = 0; // set variabel jumlah data softskill dari 0
                            // membaca file softskill
                            readFileTopik(&n4, softskill, "SoftSkill.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan softskill
                            tabelTopik(&n4, softskill, "Jenis Soft Skill", "Kode");
                        } 
                        // jika tidak ketemu kode softskill / kode softskill belum ada
                        else {
                            printf("Kode %s tidak ditemukan!\n", softskillUpdate.kode);
                        }
                    }
                } 
                // jika kode softskill tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode SOFTSKILL. Coba lagi\n");
                } 
                // jika kode softskill tidak sesuai
                else {
                    printf("Inputkan kode SOFTSKILL dengan benar. Coba lagi\n");
                }
            }
            // perintah update bootcamp
            else if (strcmp(perintah[1].query, "BOOTCAMP") == 0){
                // cek apakah kode bootcamp sesuai
                if ((strcmp(perintah[2].query, "B001") >= 0) && (strcmp(perintah[2].query, "B999") <= 0)){
                    // jika jenis bootcamp tidak diinputkan
                    if (strlen(perintah[3].query) == 0){
                        printf("Inputkan jenis BOOTCAMP. Coba lagi\n");
                    } 
                    // jika jenis bootcamp diinputkan
                    else {
                        // salin semua perintah ke array update bootcamp
                        strcpy(bootcampUpdate.kode, perintah[2].query);
                        strcpy(bootcampUpdate.jenis, perintah[3].query);

                        n5 = 0; // set variabel jumlah data job dari 0
                        // membaca file bootcamp
                        readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                        // cek apakah data yang ingin diiupdate ada
                        int i = 0; // iterasi
                        int ketemu = 0; // tandai ketemu
                        while ((i < n5) && (ketemu == 0)){
                            // jika update kode sama dengan kode yang sudah ada di file bootcamp
                            if (strcmp(bootcampUpdate.kode, bootcamp[i].kode) == 0){
                                ketemu = 1; // tandai ketemu
                            } else {
                                i++; // iterasi
                            }
                        } 
                        // jika ketemu kode bootcamp / kode bootcamp ada maka bisa melakukan update
                        if (ketemu == 1){
                            // prosedur update bootcamp
                            updateTopik(bootcamp, bootcampUpdate, "Bootcamp.dat");
                            printf("Update kode %s berhasil! Berikut data yang sudah diperbarui:\n", bootcampUpdate.kode);
                            n5 = 0; // set variabel jumlah data bootcamp dari 0
                            // membaca file bootcamp
                            readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                            // memanggil prosedur tabel untuk mencetak kode dan bootcamp
                            tabelTopik(&n5, bootcamp, "Jenis Bootcamp", "Kode");
                        } 
                        // jika tidak ketemu kode bootcamp / kode bootcamp belum ada
                        else {
                            printf("Kode %s tidak ditemukan!\n", bootcampUpdate.kode);
                        }
                    }
                } 
                // jika kode bootcamp tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode BOOTCAMP. Coba lagi\n");
                } 
                // jika kode bootcamp tidak sesuai
                else {
                    printf("Inputkan kode BOOTCAMP dengan benar. Coba lagi\n");
                }
            }
            // jika nama file tidak diinputkan 
            else if (strlen(perintah[1].query) == 0){
                printf("Masukkan nama file. Coba lagi\n");
            } 
            // jika nama file tidak sesuai
            else {
                printf("Masukkan nama file dengan benar. Coba lagi\n");
            }
        }
        
        // perintah delete 
        else if(strcmp(perintah[0].query, "DELETE") == 0){
            // perintah delete mahasiswa
            if (strcmp(perintah[1].query, "MAHASISWA") == 0){
                // cek apakah nim sesuai
                if((strcmp(perintah[2].query, "2501100") >= 0) && (strcmp(perintah[2].query, "2501199") <= 0)){
                    // salin semua perintah ke array delete mahasiswa
                    strcpy(mahasiswaDelete.nim, perintah[2].query);

                    n = 0; // set variabel jumlah data mahasiswa dari 0 
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data yang ingin dihapus ada
                    int i = 0; // iterasi
                    int ketemu = 0; // tandai ketemu
                    while ((i < n) && (ketemu == 0)){
                        // jika delete nim sama dengan nim yang ada di dalam file
                        if ((strcmp(mahasiswaDelete.nim, listMahasiswa[i].nim) == 0)){
                            ketemu = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }

                    // jika nim ketemu  
                    if (ketemu == 1){
                        // prosedur delete mahasiswa
                        deleteMahasiswa(listMahasiswa, mahasiswaDelete, "Mahasiswa.dat");
                        printf("Proses delete %s selesai!\n", mahasiswaDelete.nim);
                        n = 0; // set variabel jumlah data mahasiswa dari 0
                        // membaca file mahasiswa
                        readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                        // memanggil prosedur tabel untuk mencetak nim, nama mahasiswa, dan kode topik
                        tabelMahasiswaAll(&n, listMahasiswa, "NIM", "Nama", "Kode Dream Job", "Kode Issue Skill", "Kode Alasan", "Kode Soft Skill", "Kode Bootcamp");
                    } 
                    // jika nim tidak ketemu
                    else {
                        printf("Proses delete MAHASISWA gagal. Coba lagi\n");
                    }
                }
                // jika nim tidak diinputkan 
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan NIM MAHASISWA. Coba lagi.\n");
                } 
                // jika nim tidak sesuai
                else{
                    printf("Inputkan NIM MAHASISWA dengan benar. Coba lagi\n");
                }
            }
            // perintah delete job
            else if(strcmp(perintah[1].query, "JOB") == 0){
                // cek apakah kode job sesuai
                if ((strcmp(perintah[2].query, "J001") >= 0) && (strcmp(perintah[2].query, "J999") <= 0)){
                    // salin semua perintah ke array delete job
                    strcpy(jobDelete.kode, perintah[2].query);

                    n = 0; // set variabel jumlah data mahasiswa dari 0
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data job yang ingin didelete ada / sedang digunakan dalam file mahasiswa
                    int i = 0; // iterasi
                    int ketemuKodeSama = 0; // tandai ketemu kode sama
                    while ((i < n) && (ketemuKodeSama == 0)){
                        // jika delete kode job sama dengan kode job yang sedang dipakai di file mahasiswa
                        if ((strcmp(jobDelete.kode, listMahasiswa[i].job) == 0)){
                            ketemuKodeSama = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode job sama di file mahasiswa maka tidak bisa melakukan delete
                    if (ketemuKodeSama == 1){
                        printf("Tidak bisa menghapus kode JOB %s karena sedang dipakai di file MAHASISWA.\n", jobDelete.kode);
                    }
                    

                    n1 = 0; // set variabel jumlah data job dari 0
                    // membaca file job
                    readFileTopik(&n1, job, "Job.dat");
                    // cek apakah data yang ingin didelete ada
                    i = 0; // reset iterasi
                    int ketemuJob = 0; // tandai ketemu kode job
                    while ((i < n1) && (ketemuJob == 0)){
                        // jika delete kode job sama dengan kode job yang ada di file job
                        if ((strcmp(jobDelete.kode, job[i].kode) == 0)){
                            ketemuJob = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode job yang sama dan kode job tidak sedang digunakan di file mahasiswa
                    if ((ketemuJob == 1) && (ketemuKodeSama == 0)){
                        // prosedur delete job
                        deleteTopik(job, jobDelete, "Job.dat");
                        printf("Proses delete %s selesai!\n", jobDelete.kode);
                        n1 = 0; // set variabel jumlah data job dari 0
                        readFileTopik(&n1, job, "Job.dat");
                        // memanggil prosedur tabel untuk mencetak kode dan job
                        tabelTopik(&n1, job, "Job", "Kode");
                    } 
                    // jika tidak ketemu kode job yang sama
                    else if (ketemuJob == 0){
                        printf("Primary key %s tidak ditemukan!\n", jobDelete.kode);
                    } 
                    // jika ketemu kode job yang sama di file mahasiswa
                    else {
                        printf("Proses delete JOB gagal. Coba lagi.\n");
                    }
                } 
                // jika kode job tidak diinputkan
                else if(strlen(perintah[2].query) == 0){
                    printf("Inputkan kode JOB. Coba lagi\n");
                } 
                // jika kode job tidak sesuai
                else {
                    printf("Inputkan kode JOB dengan benar. Coba lagi\n");
                }
            }
            // perintah delete issue 
            else if (strcmp(perintah[1].query, "ISSUE") == 0){
                // cek apakah kode issue sesuai
                if ((strcmp(perintah[2].query, "I001") >= 0) && (strcmp(perintah[2].query, "I999") <= 0)){
                    // salin semua perintah ke array delete issue
                    strcpy(issueDelete.kode, perintah[2].query);

                    n = 0; // set variabel jumlah data mahasiswa dari 0
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data issue yang ingin didelete ada / sedang digunakan dalam file mahasiswa
                    int i = 0; // iterasi
                    int ketemuKodeSama = 0; // tandai ketemu kode sama
                    while ((i < n) && (ketemuKodeSama == 0)){
                        // jika delete kode issue sama dengan kode issue yang sedang dipakai di file mahasiswa
                        if ((strcmp(issueDelete.kode, listMahasiswa[i].issue) == 0)){
                            ketemuKodeSama = 1; // tandai ketemu
                        } else {
                            i++; // iterasi 
                        }
                    }
                    // jika ketemu kode issue sama di file mahasiswa maka tidak bisa melakukan delete
                    if (ketemuKodeSama == 1){
                        printf("Tidak bisa menghapus kode ISSUE %s karena sedang dipakai di file MAHASISWA.\n", issueDelete.kode);
                    }
                    
                    n2 = 0; // set variabel jumlah data issue dari 0
                    // membaca file issue
                    readFileTopik(&n2, issue, "Issue.dat");
                    // cek apakah data yang ingin didelete ada
                    i = 0; // reset iterasi
                    int ketemuIssue = 0; // tandai ketemu kode issue
                    while ((i < n2) && (ketemuIssue == 0)){
                        // jika delete kode issue sama dengan kode issue yang ada di file issue
                        if ((strcmp(issueDelete.kode, issue[i].kode) == 0)){
                            ketemuIssue = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode issue yang sama dan kode issue tidak sedang digunakan di file mahasiswa
                    if ((ketemuIssue == 1) && (ketemuKodeSama == 0)){
                        // prosedur delete issue
                        deleteTopik(issue, issueDelete, "Issue.dat");
                        printf("Proses delete %s selesai!\n", issueDelete.kode);
                        n2 = 0; // set variabel jumlah data issue dari 0
                        readFileTopik(&n2, issue, "Issue.dat");
                        // memanggil prosedur tabel untuk mencetak kode dan issue
                        tabelTopik(&n2, issue, "Issue", "Kode");
                    } 
                    // jika tidak ketemu kode issue yang sama
                    else if (ketemuIssue == 0){
                        printf("Primary key %s tidak ditemukan!\n", issueDelete.kode);
                    } 
                    // jika ketemu kode issue yang sama di file mahasiswa
                    else {
                        printf("Proses delete ISSUE gagal. Coba lagi\n");
                    }
                } 
                // jika kode issue tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode ISSUE. Coba lagi\n");
                } 
                // jika kode issue tidak sesuai
                else{
                    printf("Inputkan kode ISSUE dengan benar. Coba lagi\n");
                }
            } 
            // perintah delete alasan 
            else if(strcmp(perintah[1].query, "ALASAN") == 0){
                // cek apakah kode alasan sesuai
                if((strcmp(perintah[2].query, "A001") >= 0) && (strcmp(perintah[2].query, "A999") <= 0)){
                    // salin semua perintah ke array delete alasan
                    strcpy(alasanDelete.kode, perintah[2].query);

                    n = 0; // set variabel jumlah data mahasiswa dari 0
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data alasan yang ingin didelete ada / sedang digunakan dalam file mahasiswa
                    int i = 0; // iterasi
                    int ketemuKodeSama = 0; // tandai ketemu kode sama
                    while ((i < n) && (ketemuKodeSama == 0)){
                        // jika delete kode alasan sama dengan kode alasan yang sedang dipakai di file mahasiswa
                        if ((strcmp(alasanDelete.kode, listMahasiswa[i].alasan) == 0)){
                            ketemuKodeSama = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode alasan sama di file mahasiswa maka tidak bisa melakukan delete
                    if (ketemuKodeSama == 1){
                        printf("Tidak bisa menghapus kode ALASAN %s karena sedang dipakai di file MAHASISWA.\n", alasanDelete.kode);
                    }
                    
                    n3 = 0; // set variabel jumlah data alasan dari 0
                    // membaca file alasan
                    readFileTopik(&n3, alasan, "Alasan.dat");
                    // cek apakah data yang ingin didelete ada
                    i = 0; // reset iterasi
                    int ketemuAlasan = 0; // tandai ketemu kode alasan
                    while ((i < n3) && (ketemuAlasan == 0)){
                        // jika delete kode alasan sama dengan kode alasan yang ada di file alasan
                        if ((strcmp(alasanDelete.kode, alasan[i].kode) == 0)){
                            ketemuAlasan = 1;
                        } else {
                            i++;
                        }
                    }
                    // jika ketemu kode alasan yang sama dan kode alasan tidak sedang digunakan di file mahasiswa
                    if ((ketemuAlasan == 1) && (ketemuKodeSama == 0)){
                        // prosedur delete alasan
                        deleteTopik(alasan, alasanDelete, "Alasan.dat");
                        printf("Proses delete %s selesai!\n", alasanDelete.kode);
                        n3 = 0; // set variabel jumlah data alasan dari 0
                        readFileTopik(&n3, alasan, "Alasan.dat");
                        // memanggil prosedur tabel untuk mencetak kode dan alasan
                        tabelTopik(&n3, alasan, "Alasan", "Kode");
                    } 
                    // jika tidak ketemu kode alasan yang sama
                    else if (ketemuAlasan == 0){
                        printf("Primary %s key tidak ditemukan!\n", alasanDelete.kode);
                    } 
                    // jika ketemu kode alasan yang sama di file mahasiswa
                    else {
                        printf("Proses delete ALASAN gagal. Coba lagi\n");
                    }
                } 
                // jika kode alasan tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode ALASAN. Coba lagi\n");
                }
                // jika kode alasan tidak sesuai
                else{
                    printf("Inputkan kode ALASAN dengan benar. Coba lagi\n");
                }
            }
            // perintah delete softskill 
            else if(strcmp(perintah[1].query, "SOFTSKILL") == 0){
                // cek apakah kode softskill sesuai
                if ((strcmp(perintah[2].query, "S001") >= 0) && (strcmp(perintah[2].query, "S999") <= 0)){
                    // salin semua perintah ke array delete softskill
                    strcpy(softskillDelete.kode, perintah[2].query);
                    
                    n = 0; // set variabel jumlah data mahasiswa dari 0
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data softskill yang ingin didelete ada / sedang digunakan dalam file mahasiswa
                    int i = 0; // iterasi
                    int ketemuKodeSama = 0; // tandai ketemu kode sama
                    while ((i < n) && (ketemuKodeSama == 0)){
                        // jika delete kode softskill sama dengan kode softskill yang sedang dipakai di file mahasiswa
                        if ((strcmp(softskillDelete.kode, listMahasiswa[i].softSkill) == 0)){
                            ketemuKodeSama = 1; // tandai ketemu
                        } else {
                            i++; // tandai ketemu
                        }
                    }
                    // jika ketemu kode softskill sama di file mahasiswa maka tidak bisa melakukan delete
                    if (ketemuKodeSama == 1){
                        printf("Tidak bisa menghapus kode SOFTSKILL %s karena sedang dipakai di file MAHASISWA.\n", softskillDelete.kode);
                    }
                    
                    n4 = 0; // set variabel jumlah data softskill dari 0
                    // membaca file softskill
                    readFileTopik(&n4, softskill, "SoftSkill.dat");
                    // cek apakah data yang ingin didelete ada
                    i = 0; // reset iterasi
                    int ketemuSoftSkill = 0; // tandai ketemu kode softskill
                    while ((i < n4) && (ketemuSoftSkill == 0)){
                        // jika delete kode softskill sama dengan kode softskill yang ada di file softskill
                        if ((strcmp(softskillDelete.kode, softskill[i].kode) == 0)){
                            ketemuSoftSkill = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode softskill yang sama dan kode softskill tidak sedang digunakan di file mahasiswa
                    if ((ketemuSoftSkill == 1) && (ketemuKodeSama == 0)){
                        // prosedur delete softskill
                        deleteTopik(softskill, softskillDelete, "SoftSkill.dat");
                        printf("Proses delete %s selesai! Berikut data yang sudah diperbarui:\n", softskillDelete.kode);
                        n4 = 0; // set variabel jumlah data softskill dari 0
                        readFileTopik(&n4, softskill, "SoftSkill.dat");
                        // memanggil prosedur tabel untuk mencetak kode dan softskill
                        tabelTopik(&n4, softskill, "Jenis Soft Skill", "Kode");
                    } 
                    // jika tidak ketemu kode softskill yang sama
                    else if (ketemuSoftSkill == 0){
                        printf("Primary %s key tidak ditemukan!\n", softskillDelete.kode);
                    } 
                    // jika ketemu kode softskill yang sama di file mahasiswa
                    else {
                        printf("Proses delete SOFTSKILL gagal. Coba lagi\n");
                    }
                } 
                // jika kode softskill tidak diinputkan
                else if (strlen(perintah[2].query) == 0) {
                    printf("Inputkan kode SOFTSKILL. Coba lagi\n");
                } 
                // jika kode softskill tidak sesuai
                else {
                    printf("Inputkan kode SOFTSKILL dengan benar. Coba lagi\n");
                }
            }
            // perintah delete bootcamp 
            else if (strcmp(perintah[1].query, "BOOTCAMP") == 0){
                // cek apakah kode bootcamp sesuai
                if ((strcmp(perintah[2].query ,"B001") >= 0) && (strcmp(perintah[2].query, "B999") <= 0)){
                    // salin semua perintah ke array delete bootcamp
                    strcpy(bootcampDelete.kode, perintah[2].query);
                    
                    n = 0; // set variabel jumlah data mahasiswa dari 0
                    // membaca file mahasiswa
                    readFileMahasiswa(&n, listMahasiswa, "Mahasiswa.dat");
                    // cek apakah data bootcamp yang ingin didelete ada / sedang digunakan dalam file mahasiswa
                    int i = 0; // iterasi
                    int ketemuKodeSama = 0; // tandai ketemu kode sama
                    while ((i < n) && (ketemuKodeSama == 0)){
                        // jika delete kode bootcamp sama dengan kode bootcamp yang sedang dipakai di file mahasiswa
                        if ((strcmp(bootcampDelete.kode, listMahasiswa[i].bootcamp) == 0)){
                            ketemuKodeSama = 1;  // tandai ketemu
                        } else {
                            i++; // iterasi 
                        }
                    }
                    // jika ketemu kode bootcamp sama di file mahasiswa maka tidak bisa melakukan delete
                    if (ketemuKodeSama == 1){
                        printf("Tidak bisa menghapus kode BOOTCAMP %s karena sedang dipakai di file MAHASISWA.\n", bootcampDelete.kode);
                    }
                    
                    n5 = 0; // set variabel jumlah data bootcamp dari 0
                    // membaca file bootcamp
                    readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                    // cek apakah data yang ingin didelete ada
                    i = 0; // reset iterasi
                    int ketemuBootcamp = 0; // tandai ketemu kode bootcamp
                    while ((i < n5) && (ketemuBootcamp == 0)){
                        // jika delete kode bootcamp sama dengan kode bootcamp yang ada di file bootcamp
                        if ((strcmp(bootcampDelete.kode, bootcamp[i].kode) == 0)){
                            ketemuBootcamp = 1; // tandai ketemu
                        } else {
                            i++; // iterasi
                        }
                    }
                    // jika ketemu kode bootcamp yang sama dan kode bootcamp tidak sedang digunakan di file mahasiswa
                    if ((ketemuBootcamp == 1) && (ketemuKodeSama == 0)){
                        // prosedur delete bootcamp
                        deleteTopik(bootcamp, bootcampDelete, "Bootcamp.dat");
                        printf("Proses delete %s selesai! Berikut data yang sudah diperbarui:\n", bootcampDelete.kode);
                        n5 = 0; // set variabel jumlah data bootcamp dari 0
                        readFileTopik(&n5, bootcamp, "Bootcamp.dat");
                        // memanggil prosedur tabel untuk mencetak kode dan bootcamp
                        tabelTopik(&n5, bootcamp, "Jenis Bootcamp", "Kode");
                    } 
                    // jika tidak ketemu kode bootcamp yang sama
                    else if (ketemuBootcamp == 0) {
                        printf("Primary %s key tidak ditemukan!\n", bootcampDelete.kode);
                    } 
                    // jika ketemu kode bootcamp yang sama di file mahasiswa
                    else {
                        printf("Proses delete BOOTCAMP gagal. Coba lagi\n");
                    }
                } 
                // jika kode bootcamp tidak diinputkan
                else if (strlen(perintah[2].query) == 0){
                    printf("Inputkan kode BOOTCAMP. Coba lagi\n");
                } 
                // jika kode bootcamp tidak sesuai
                else {
                    printf("Inputkan kode BOOTCAMP dengan benar. Coba lagi\n");
                }
            }
            // jika nama file tidak diinputkan
            else if (strlen(perintah[1].query) == 0){
                printf("Masukkan nama file. Coba lagi\n");
            }
            // jika nama file teidak sesuai 
            else {
                printf("Masukkan nama file dengan benar. Coba lagi\n");
            }
        } 
        // jika perintah tidak diinputkan
        else if ((strlen(perintah[0].query) == 0) && (strcmp(perintah[0].query, "JANGAN") != 0)){
            printf("Masukkan perintah. Coba lagi\n");
        }
        // jika perintah tidak sesuai
        else if (strcmp(perintah[0].query, "JANGAN") != 0){
            printf("Masukkan perintah dengan benar. Coba lagi\n");
        }
        
        // untuk exit program
        if ((strcmp(perintah[0].query, "JANGAN") == 0) && (strcmp(perintah[1].query, "LUPA") == 0) && (strcmp(perintah[2].query, "BERKAH") == 0) &&
        (strcmp(perintah[3].query, "DAN") == 0) && (strcmp(perintah[4].query, "BAHAGIA") == 0) && (strcmp(perintah[5].query, "HARI") == 0) && 
        (strcmp(perintah[6].query, "INI") == 0)) {
            selesai = 1;
        }
        
    } while (selesai == 0);

    // memanggil prosedur closing
    closing();

    return 0;
}