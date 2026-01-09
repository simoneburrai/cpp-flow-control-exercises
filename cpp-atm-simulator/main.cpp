// Crea un programma che simuli un terminale bancario. Il saldo iniziale è di 1000€.

// Logica: Usa un ciclo while infinito che si interrompe solo quando l'utente sceglie l'opzione "Esci".

// Menu: Mostra 4 opzioni: 1. Visualizza Saldo, 2. Deposita, 3. Preleva, 4. Esci.

// Controllo: Usa uno switch per gestire le scelte.

// Sfida: Se l'utente prova a prelevare più di quanto ha, stampa un errore.
//  Usa continue se l'utente inserisce un numero di opzione non valido (es. 5) 
//  per saltare il resto del codice e tornare all'inizio del menu.

#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>

using namespace std;

 void withdraw(double& balance) {
        string input;
        double amount;
        cout << "Inserire quanto si vuole prelevare\n";
        
        while(true){
            cin >> input;

             try
            {
                amount = stod(input);

                if(amount == 0) break;

                if (amount > balance) throw runtime_error("Saldo insufficiente");

                if (amount < 0) throw runtime_error("Importo non valido");
                

                balance -= amount;
                cout << "Hai prelevato € " << fixed << setprecision(2) <<  amount << endl;
                break;
            }
            catch(const invalid_argument& e)
            {
                cout << "Errore: Importo non valido. Inserire un valore numerico\n";
            }
            catch(const runtime_error& e)
            {
                cout << "Errore: " << e.what() << endl;
                cout << "Reinserisci l'importo per il prelievo\n";
            }
        }
       
    }

void deposit(double& balance){
    string input;
    double amount;
    cout << "Inserire quanto si vuole depositare";

    while(true){
        cin >> input;

        try
        {
            amount = stod(input);

            if(amount == 0) break;
            if(amount < 0) throw runtime_error("Inserire un valore positivo da depositare");

            balance += amount;
            cout << "Deposito avvenuto con successo\n";
            cout << "Importo depositato: € " << fixed << setprecision(2) << amount;
            break;
        }
        catch(const invalid_argument& e){
            cout << "L'importo inserito non è un numero. Inserisci un valore numerico\n";
        }
        catch(const runtime_error& e){
            cout << "Error: " << e.what() << endl;
            cout << "Reinserisci un importo corretto\n";
        }
    }
}  
int main(){
    double balance = 1000;
    unsigned int option = 0;

   
    while(option !=4){
        cout << "Inserisci il numero corrispondente all'operazione da eseguire" << endl;
        cout << "1 : Visualizza Saldo\n" ;
        cout << "2 : Deposita\n" ;
        cout << "3 : Preleva\n" ;
        cout << "4 : Esci\n" ;

    
        if(!(cin >> option)){
            cout << "Inserire un numero\n";
            cin.clear(); // Pulisce lo stato di errore
            cin.ignore(1000, '\n'); // Ignora l'input sbagliato
            continue;
        }

        switch (option)
        {
        case 1:
            cout << "Il tuo saldo attuale è € " << fixed << setprecision(2) <<  balance << endl;
            break;
        case 2:
            deposit(balance);
            break;
        case 3:
            withdraw(balance);
            break;
        case 4: 
            cout << "Grazie, Arrivederci\n";
            break;
        default:
            cout << "Opzione non valida!" << endl;
            break;
        }
    }
}