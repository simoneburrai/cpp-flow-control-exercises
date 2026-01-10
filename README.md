# C++ Flow Control Exercises

Questa repository contiene una serie di esercizi pratici per padroneggiare il controllo del flusso in C++. Gli esercizi coprono l'utilizzo di cicli, strutture condizionali, gestione delle eccezioni e passaggio di parametri per riferimento.

## 1. ATM Simulator (Simulatore di Bancomat)

Funzionalità principali:

**Visualizzazione Saldo**: Mostra il saldo attuale formattato con due cifre decimali.

**Deposito**: Permette di aggiungere fondi al saldo esistente.

**Prelievo**: Permette di prelevare fondi con controllo in tempo reale della disponibilità.

**Sistema di Sicurezza**: Gestione degli errori robusta tramite blocchi try-catch.

## 2. Number Analyzer
Un programma di analisi statistica per una sequenza di numeri inseriti dall'utente.

**Funzionalità principali:**
* **Analisi Dinamica**: Permette di decidere quanti numeri processare e li memorizza in un `std::vector`.
* **Classificazione Istantanea**: Utilizza l'**operatore ternario** per determinare se un numero è pari o dispari durante l'inserimento.
* **Filtraggio Dati**: Calcola la somma selettiva solo dei numeri positivi che sono multipli di 3.

## 3. Nested Multiples Grid
Generatore di tabelle matematiche personalizzate basato su righe e colonne definite dall'utente.

**Funzionalità principali:**
* **Cicli Nidificati**: Utilizzo di `for` annidati per la generazione di una matrice di prodotti.
* **Controllo del Flusso Avanzato**: Implementazione di `break` per interrompere la riga se il prodotto supera un limite massimo (es. 50), ottimizzando le prestazioni.
* **Formattazione Professionale**: Uso di caratteri di escape (`\t`) per mantenere la tabella perfettamente allineata nel terminale.

## Funzionalità Trasversali e Modularità
* **Utility Module**: Ho creato un file `utils.cpp` esterno per centralizzare la funzione di input validato (`insertNumber`), evitandone la duplicazione e migliorando la manutenibilità del codice.
* **Validazione Input**: Ogni inserimento numerico è protetto da un sistema di cattura delle eccezioni (`invalid_argument`) per prevenire crash in caso di input non numerici.

