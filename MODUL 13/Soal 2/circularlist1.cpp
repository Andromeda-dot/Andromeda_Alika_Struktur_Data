#include "circularlist1.h"

void CreateList(List &L) {
    L.First = Nil;
}

address alokasi(infotype X) {
    address P = new ElmList;
    P->info = X;
    P->next = Nil;
    return P;
}

void dealokasi(address &P) {
    delete P;
    P = Nil;
}

void insertFirst(List &L, address P) {
    if (L.First == Nil) {
        L.First = P;
        P->next = P;
    } else {
        address last = L.First;
        while (last->next != L.First) {
            last = last->next;
        }
        P->next = L.First;
        last->next = P;
        L.First = P;
    }
}

void insertAfter(List &L, address Prec, address P) {
    if (Prec != Nil) {
        P->next = Prec->next;
        Prec->next = P;
    }
}

void insertLast(List &L, address P) {
    if (L.First == Nil) {
        L.First = P;
        P->next = P;
    } else {
        address last = L.First;
        while (last->next != L.First) {
            last = last->next;
        }
        last->next = P;
        P->next = L.First;
    }
}

void deleteFirst(List &L, address &P) {
    if (L.First != Nil) {
        P = L.First;
        if (P->next == L.First) {
            L.First = Nil;
        } else {
            address last = L.First;
            while (last->next != L.First) {
                last = last->next;
            }
            L.First = P->next;
            last->next = L.First;
        }
        P->next = Nil;
    }
}

void deleteAfter(List &L, address Prec, address &P) {
    if (Prec != Nil && Prec->next != L.First) {
        P = Prec->next;
        Prec->next = P->next;
        P->next = Nil;
    }
}

void deleteLast(List &L, address &P) {
    if (L.First != Nil) {
        address last = L.First;
        address prev = Nil;
        while (last->next != L.First) {
            prev = last;
            last = last->next;
        }
        P = last;
        if (prev != Nil) {
            prev->next = L.First;
        } else {
            L.First = Nil;
        }
        P->next = Nil;
    }
}

address findElm(List L, infotype X) {
    if (L.First != Nil) {
        address P = L.First;
        do {
            if (P->info.nim == X.nim) {
                return P;
            }
            P = P->next;
        } while (P != L.First);
    }
    return Nil;
}

void printInfo(List L) {
    if (L.First != Nil) {
        address P = L.First;
        do {
            cout << "Nama: " << P->info.nama << endl;
            cout << "NIM: " << P->info.nim << endl;
            cout << "L/P: " << P->info.jenis_kelamin << endl;
            cout << "IPK: " << P->info.ipk << endl;
            cout << "------------------------" << endl;
            P = P->next;
        } while (P != L.First);
    } else {
        cout << "List kosong." << endl;
    }
}