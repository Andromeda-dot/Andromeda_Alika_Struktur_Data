#include <iostream>
#include "multilist1.h"

using namespace std;

int main() {
    listinduk L;
    address P, Prec, PDel;
    address_anak A, PrecA, ADel;

    cout << "=== 1. PEMBUATAN LIST KOSONG ===" << endl;
    CreateList(L);
    cout << "List induk kosong? " << (ListEmpty(L) ? "Ya" : "Tidak") << endl;
    printInfo(L);

    cout << "\n=== 2. PENAMBAHAN ELEMEN INDUK ===" << endl;
    P = alokasi(10);
    insertFirst(L, P);

    P = alokasi(30);
    insertLast(L, P);

    Prec = findElm(L, 10);
    P = alokasi(20);
    insertAfter(L, P, Prec);

    P = alokasi(40);
    insertLast(L, P);

    printInfo(L);
    cout << "Jumlah elemen induk (nbList): " << nbList(L) << endl;

    cout << "\n=== 3. PENAMBAHAN ELEMEN ANAK ===" << endl;
    Prec = findElm(L, 10);
    if (Prec != Nil) {
        A = alokasiAnak(101);
        insertFirstAnak(Prec->lanak, A);

        A = alokasiAnak(103);
        insertLastAnak(Prec->lanak, A);

        PrecA = findElm(Prec->lanak, 101);
        A = alokasiAnak(102);
        insertAfterAnak(Prec->lanak, A, PrecA);
    }

    Prec = findElm(L, 20);
    if (Prec != Nil) {
        A = alokasiAnak(201);
        insertFirstAnak(Prec->lanak, A);

        A = alokasiAnak(202);
        insertLastAnak(Prec->lanak, A);
    }

    Prec = findElm(L, 30);
    if (Prec != Nil) {
        A = alokasiAnak(301);
        insertFirstAnak(Prec->lanak, A);
    }

    printInfo(L);

    cout << "\n=== 4. PENCARIAN & INFORMASI LIST ANAK ===" << endl;
    Prec = findElm(L, 10);
    if (Prec != Nil) {
        cout << "Isi list anak induk 10: ";
        printInfoAnak(Prec->lanak);
        cout << "Jumlah anak induk 10 (nbListAnak): " << nbListAnak(Prec->lanak) << endl;

        A = findElm(Prec->lanak, 102);
        cout << "Alamat anak 102 ada di induk 10? " << (fFindElmanak(Prec->lanak, A) ? "Ya" : "Tidak") << endl;

        address_anak prevA = findBeforeAnak(Prec->lanak, 10, A);
        if (prevA != Nil) {
            cout << "Elemen anak sebelum 102: " << prevA->info << endl;
        }
    }

    cout << "Alamat induk 20 valid di L? " << (fFindElm(L, findElm(L, 20)) ? "Ya" : "Tidak") << endl;
    address prevInduk = findBefore(L, findElm(L, 20));
    if (prevInduk != Nil) {
        cout << "Elemen induk sebelum 20: " << prevInduk->info << endl;
    }

    cout << "\n=== 5. PENGHAPUSAN ELEMEN ANAK ===" << endl;
    Prec = findElm(L, 10);
    if (Prec != Nil) {
        cout << "Hapus anak pertama induk 10 (delFirstAnak)..." << endl;
        delFirstAnak(Prec->lanak, ADel);
        dealokasiAnak(ADel);

        cout << "Hapus anak terakhir induk 10 (delLastAnak)..." << endl;
        delLastAnak(Prec->lanak, ADel);
        dealokasiAnak(ADel);

        cout << "Isi list anak induk 10 sekarang: ";
        printInfoAnak(Prec->lanak);
    }

    Prec = findElm(L, 20);
    if (Prec != Nil) {
        cout << "Hapus anak setelah 201 pada induk 20 (delAfterAnak)..." << endl;
        PrecA = findElm(Prec->lanak, 201);
        delAfterAnak(Prec->lanak, ADel, PrecA);
        dealokasiAnak(ADel);

        cout << "Hapus anak dengan nilai 201 pada induk 20 (delPAnak)..." << endl;
        delPAnak(Prec->lanak, 201);
    }

    printInfo(L);

    cout << "\n=== 6. PENGHAPUSAN ELEMEN INDUK ===" << endl;
    cout << "Hapus induk pertama (delFirst)..." << endl;
    delFirst(L, PDel);
    dealokasi(PDel);

    cout << "Hapus induk terakhir (delLast)..." << endl;
    delLast(L, PDel);
    dealokasi(PDel);

    cout << "Hapus induk setelah 20 (delAfter)..." << endl;
    Prec = findElm(L, 20);
    delAfter(L, PDel, Prec);
    dealokasi(PDel);

    cout << "Hapus induk dengan nilai 20 (delP)..." << endl;
    delP(L, 20);

    printInfo(L);
    cout << "Jumlah elemen induk tersisa: " << nbList(L) << endl;

    cout << "\n=== 7. PENGHAPUSAN SEMUA ELEMEN (delAll) ===" << endl;
    delAll(L);
    printInfo(L);
    cout << "List induk kosong setelah delAll? " << (ListEmpty(L) ? "Ya" : "Tidak") << endl;

    return 0;
}
