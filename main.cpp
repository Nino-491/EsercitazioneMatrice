#include <iostream>
using namespace std;

const int MAX = 100;
double grafo[MAX][MAX];
int n_stazioni;

double calcolaLunghezzaRete(double mat[MAX][MAX]) {
    double somma = 0;
    for (int i = 0; i < n_stazioni; i++) {
        for (int j = i + 1; j < n_stazioni; j++) {
            somma += mat[i][j];
        }
    }
    return somma;
}

int trovaAdiacenti(double mat[MAX][MAX], int codice, int adiacenti[]) {
    int contatore = 0;
    for (int j = 0; j < n_stazioni; j++) {
        if (mat[codice][j] > 0) {
            adiacenti[contatore] = j;
            contatore++;
        }
    }
    return contatore;
}

int main() {
    cout << "Inserisci il numero di stazioni: ";
    cin >> n_stazioni;

    for (int i = 0; i < n_stazioni; i++) {
        for (int j = 0; j < n_stazioni; j++) {
            grafo[i][j] = 0;
        }
    }

    int stazione1, stazione2;
    double d;
    cout << "Inserisci le connessioni (Prima stazione, seconda stazione, distanza... ). In seguito inserisci -1 per terminare: " << endl;
    while (true) {
        cin >> stazione1;
        if (stazione1 == -1) break;
        cin >> stazione2 >> d;
        grafo[stazione1][stazione2] = d;
        grafo[stazione2][stazione1] = d;
    }

    double totale = calcolaLunghezzaRete(grafo);
    cout << "Lunghezza totale della rete: " << totale << " km" << endl;

    int codiceCercato;
    cout << "Inserisci il codice di una stazione per vedere le adiacenti: ";
    cin >> codiceCercato;

    int listaVicini[MAX];
    int numeroVicini = trovaAdiacenti(grafo, codiceCercato, listaVicini);

    cout << "Stazioni adiacenti: ";
    for (int i = 0; i < numeroVicini; i++) {
        cout << listaVicini[i] << " ";
    }
    cout << endl;

    return 0;
}
