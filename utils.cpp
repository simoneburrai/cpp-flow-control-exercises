#include <iostream>
using namespace std;

int insertNumber(){
    string input;
    int number;
    cout << "Inserisci un numero\n";

    while(true){
        cin >> input;
        try
        {
            number = stoi(input);
            break;
        }
        catch(const invalid_argument& e)
        {
            cout << "Errore: Inserire un valore numerico\n";
        }
        
    }
    return number;
}

