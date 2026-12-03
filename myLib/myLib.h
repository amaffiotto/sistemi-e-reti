/*
    Richiamo le librerie che usiamo solitamente nei nostri progetti
*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

/*
    Elenco delle definizioni delle nostre funzioni/Procedure
*/

// Legge Stringa generica da tastiera e la alloca dinamicamente
char *strLeggi();
// Rialloca la stringa ricevuta come parametro
char *strCopia(char *s);
// Inverte la stringa ricevuta come parametro riallocandola dinamicamente
char *strInverti(char *s);
// Concatena due stringhe ricevute come parametro in una nuova stringa allocata dinamicamente
char *strConcatena(char *s1, char *s2, char separa);
// Converte una stringa ricevuta come parametro in un numero intero
int str2Int(char *s);
// Converte un Numero intero ricevuto come parametra in una nuova stringa allocata dinamicamente
char *int2Str(int num);
// Converte una stringa RIcevuta come parametro tutta in MAIUSCOLO
void str2Maiuscolo(char *s);
// COnverte una stringa RIcevuta come parametro tutta in MINUSCOLO
void str2Minuscolo(char *s);
// Elimina i caratteri inutil
void strClean(char *s);
// Crea Casualità alla generazione
void inizGenera();
// Genera un numero casuale intero Estremi Esclusi
int genera(int a, int b);