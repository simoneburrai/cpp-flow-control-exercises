#include <iostream>
#include <vector>
#include "../utils.cpp"

using namespace std;

int main(){
    int howManyNumbers;
    vector<int> inputNumbers;
    int sumNumbers = 0;
    cout << "Inserisci quanti numeri vuoi inserire\n";
    howManyNumbers = insertNumber();

    cout << "Ora è il momento di inserire i valori numerici uno a uno\n";

    for(int i = 0; i < howManyNumbers; i++)
    {
        int currentNumber = insertNumber();
        inputNumbers.push_back(currentNumber);
        bool isEven = currentNumber % 2 == 0;
        bool condition = (currentNumber > 0) && (currentNumber % 3 == 0);
        cout << (isEven ? "Pari" : "Dispari" )<< endl;
        sumNumbers += condition ? currentNumber : 0;
    }

    cout << "I numeri inseriti dall'utente sono: ";
    for(int number : inputNumbers) cout << number << " ";

    cout << "\nLa somma dei numeri maggiori di 0 e multipli di 3 equivale a " << sumNumbers << endl;
}