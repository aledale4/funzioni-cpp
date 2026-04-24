# Funzioni C++: array di struct e passaggio per riferimento

Questo repository contiene un semplice programma C++ pensato per uso didattico in una classe terza di informatica.

Il programma mostra come mettere insieme alcuni concetti fondamentali del linguaggio C++:

- dichiarazione e uso di una `struct`
- gestione di un array di `struct`
- suddivisione del programma in funzioni
- passaggio di parametri alle funzioni
- passaggio per riferimento con `&`
- ordinamento di un array in base a un campo della struct

## Finalita didattica

L'obiettivo del programma e' aiutare gli studenti a comprendere come organizzare dati collegati tra loro.

Nel programma viene definita una struct `Prodotto`:

```cpp
struct Prodotto {
    string marca;
    string modello;
    float prezzo;
};
```

Ogni prodotto e' quindi composto da tre informazioni:

- marca
- modello
- prezzo

I prodotti vengono memorizzati in un array:

```cpp
Prodotto v[MAXDIM];
```

La variabile `n` indica quanti prodotti sono stati effettivamente inseriti.

## Funzionalita del programma

Il programma presenta un menu testuale con tre operazioni principali:

1. **Aggiungi**
   Inserisce un nuovo prodotto nell'array.

2. **Visualizza**
   Mostra l'elenco dei prodotti inseriti.

3. **Ordina**
   Ordina i prodotti in base al prezzo, dal piu' economico al piu' costoso.

## Il passaggio per riferimento

Uno degli aspetti piu' importanti del programma e' la funzione:

```cpp
void aggiungi(Prodotto v[], int &num)
```

Il parametro:

```cpp
int &num
```

indica un passaggio per riferimento.

Questo significa che `num` non e' una copia della variabile `n` del `main()`, ma e' un altro nome per la stessa variabile.

Quando dentro la funzione viene eseguita l'istruzione:

```cpp
num++;
```

viene modificata davvero la variabile `n` presente nel `main()`.

Questo e' necessario perche', dopo aver inserito un nuovo prodotto, il programma deve ricordare che il numero di prodotti presenti e' aumentato.

## Perche usare una struct

La `struct` permette di rappresentare un prodotto come un insieme ordinato di dati.

Invece di gestire tre array separati, per esempio:

```cpp
string marche[MAXDIM];
string modelli[MAXDIM];
float prezzi[MAXDIM];
```

si puo' usare un unico array di prodotti:

```cpp
Prodotto v[MAXDIM];
```

Questo rende il codice piu' ordinato, leggibile e vicino al modo in cui i dati vengono rappresentati nella realta'.

## Concetti introdotti

Questo esercizio prepara gli studenti a concetti successivi, come:

- record e tabelle
- programmazione modulare
- classi e oggetti
- gestione di archivi
- ordinamento di dati strutturati

## Compilazione

Per compilare il programma da terminale:

```bash
g++ funzioni.cpp -o funzioni
```

Per eseguirlo:

```bash
./funzioni
```

## Esempio di utilizzo

Il programma mostra un menu simile al seguente:

```text
1. AGGIUNGI
2. VISUALIZZA
3. ORDINA
0. ESCI
Cosa scegli?
```

Lo studente puo' inserire piu' prodotti, visualizzarli e poi ordinarli in base al prezzo.

## Destinatari

Il programma e' pensato per studenti di informatica della classe terza che stanno imparando a usare strutture dati semplici e funzioni in C++.
