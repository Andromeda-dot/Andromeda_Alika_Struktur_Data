#include "graph.h"

void CreateGraph(Graph &G) {
    G.first = NULL;
}

void InsertNode(Graph &G, infoGraph X) {
    adrNode P = new ElmNode;

    P->info = X;
    P->visited = 0;
    P->firstEdge = NULL;
    P->Next = NULL;

    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode Q = G.first;

        while (Q->Next != NULL) {
            Q = Q->Next;
        }

        Q->Next = P;
    }
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 != NULL && N2 != NULL) {
        adrEdge P = new ElmEdge;
        P->Node = N2;
        P->Next = N1->firstEdge;
        N1->firstEdge = P;

        adrEdge Q = new ElmEdge;
        Q->Node = N1;
        Q->Next = N2->firstEdge;
        N2->firstEdge = Q;
    }
}

void PrintInfoGraph(Graph G) {
    adrNode P = G.first;

    while (P != NULL) {
        cout << P->info << " -> ";

        adrEdge E = P->firstEdge;

        while (E != NULL) {
            cout << E->Node->info;

            if (E->Next != NULL) {
                cout << " -> ";
            }

            E = E->Next;
        }

        cout << endl;
        P = P->Next;
    }
}

void PrintDFS(Graph G, adrNode N) {
    if (N != NULL) {
        cout << N->info << " ";
        N->visited = 1;

        adrEdge P = N->firstEdge;

        while (P != NULL) {

            if (P->Node->visited == 0) {
                PrintDFS(G, P->Node);
            }

            P = P->Next;
        }
    }
}

void PrintBFS(Graph G, adrNode N) {
    if (N != NULL) {
        adrNode queue[100];
        int head = 0;
        int tail = 0;

        queue[tail] = N;
        tail++;
        N->visited = 1;

        while (head < tail) {
            adrNode Q = queue[head];
            head++;

            cout << Q->info << " ";

            adrEdge P = Q->firstEdge;

            while (P != NULL) {
                if (P->Node->visited == 0) {
                    queue[tail] = P->Node;
                    tail++;

                    P->Node->visited = 1;
                }

                P = P->Next;
            }
        }
    }
}