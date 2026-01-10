
// 3. La Tabellina "Rettangolare" (Loop Nidificati)
// Crea un programma che generi una tabella delle moltiplicazioni personalizzata.

// Input: Chiedi all'utente due numeri: righe e colonne.

// Nidificazione: Usa un ciclo for dentro un altro for per stampare una griglia 
// dove ogni cella contiene il prodotto degli indici (es. riga * colonna).

// Formattazione: Usa \t (tabulazione) per tenere i numeri allineati.

// Condizione speciale: Se il prodotto è un numero perfetto (facoltativo) o semplicemente 
// se il prodotto supera 50, usa break per interrompere solo la riga corrente 
// e passare alla successiva.


#include <iostream>
#include <vector>
#include "../utils.cpp"

using namespace std;

int main(){

    int max = 50;
    cout << "Creeremo una tabella delle moltiplicazioni personalizzata\n";

    cout << "Inserisci il numero di righe\n";
    int rows = insertNumber();

    cout << "Inserisci il numero di colonne\n";
    int columns = insertNumber();


    cout << "TABELLA MOLTIPLICAZIONI " << "(" << rows << "x" << columns << ")\n";

    for(int i = 1; i <= rows; i++)
    {

        for(int j = 1; j <= columns; j++)
        {
            int product = i * j;

            if(product > max) {
                cout << "---\t"; 
                continue;        
            };

            cout << product << "\t";
        }
        cout << "\n";
    }


    return 0;

}



