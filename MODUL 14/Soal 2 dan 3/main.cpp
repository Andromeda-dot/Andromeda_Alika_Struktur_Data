#include "graph.h"

adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.first;

    while (P != NULL) {
        if (P->info == X) {
            return P;
        }

        P = P->Next;
    }

    return NULL;
}

int main() {
    Graph G;

    CreateGraph(G);

    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');
    InsertNode(G, 'G');
    InsertNode(G, 'H');

    adrNode A = FindNode(G, 'A');
    adrNode B = FindNode(G, 'B');
    adrNode C = FindNode(G, 'C');
    adrNode D = FindNode(G, 'D');
    adrNode E = FindNode(G, 'E');
    adrNode F = FindNode(G, 'F');
    adrNode G1 = FindNode(G, 'G');
    adrNode H = FindNode(G, 'H');

    ConnectNode(A, B);
    ConnectNode(A, C);

    ConnectNode(B, D);
    ConnectNode(B, E);

    ConnectNode(C, F);
    ConnectNode(C, G1);

    ConnectNode(D, H);
    ConnectNode(E, H);
    ConnectNode(F, H);
    ConnectNode(G1, H);

    cout << "==== HASIL IMPLEMENTASI GRAPH ====" << endl;
    PrintInfoGraph(G);

    cout << "\n===== HASIL DFS =====" << endl;
    PrintDFS(G, A);

    adrNode P = G.first;

    while (P != NULL) {
        P->visited = 0;
        P = P->Next;
    }

    cout << endl;

    cout << "\n===== HASIL BFS =====" << endl;
    PrintBFS(G, A);

    cout << endl;

    return 0;
}