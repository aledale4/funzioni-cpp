/*
Mettiamo insieme array di struct e funzioni e passaggio dei parametri.
*/

#include <iostream>
using namespace std;

//Dichiarazioni globali (fuori dal main)
const int MAXDIM = 100;

struct Prodotto {
    string marca;
    string modello;
    float prezzo;
};


//Ora dichiariamo le funzioni che servono per gestire i Prodotti
void aggiungi(Prodotto v[],int &num) {
    if (num<MAXDIM) {
        cout << "Marca: ";cin >> v[num].marca;
        cout << "Modello: ";cin >> v[num].modello;
        cout << "Prezzo: ";cin >> v[num].prezzo;
        num++;
    }    
}

void visualizza(Prodotto v[], int n) {
    cout << "\nElenco dei prodotti:" << endl;
    for (int i=0;i<n;i++) {
        cout << v[i].marca << "\t" << v[i].modello << "\t" << v[i].prezzo << endl;    
    }
}

void ordina(Prodotto v[],int n) {
    Prodotto temp;
    for (int i=0;i<n-1;i++) {
        for (int j=i+1;j<n;j++) {
            if (v[j].prezzo < v[i].prezzo) {
                temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }
    cout << "Array ordinato per prezzo!\n";
}

int main() {
    Prodotto v[MAXDIM];
    int n = 0;

    int scelta;
    do {
        cout << "\n1. AGGIUNGI" << endl;
        cout << "2. VISUALIZZA" << endl;
        cout << "3. ORDINA" << endl;
        cout << "0. ESCI" << endl;
        cout << "Cosa scegli? ";
        cin >> scelta;
        switch (scelta) {
            case 1:aggiungi(v,n);break;
            case 2:visualizza(v,n);break;
            case 3:ordina(v,n);break;
        }        
    } while (scelta != 0);
}
