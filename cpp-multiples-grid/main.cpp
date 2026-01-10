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
                cout << "---"; 
                break;        
            };

            cout << product << "\t";
        }
        cout << "\n";
    }


    return 0;

}



