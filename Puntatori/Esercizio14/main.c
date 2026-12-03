#include "myLib.cpp"

void CaricaAnno(char **);
void VisualizzaAnno(char **);
void convertiAnno(char **);
void pulisciAnno(char **);

int main(){
    printf("\n *********************************************");
    printf("\n *** Esercizio 14: Gestione mesi dell'Anno ***");
    printf("\n *********************************************");

    char **anno;

    anno = (char **)malloc(12 * sizeof(char *));

    // Carico i mesi dell'anno
    CaricaAnno(anno);
    // Visuaizzo i mesi dell'anno
    printf("\n\n *** Elenco mesi dell'anno (pre conversione) ***");
    VisualizzaAnno(anno);

    // Converto il primo carattere in maiuscolo
    printf("\n *** Elenco mesi dell'anno (post conversione) ***");
    convertiAnno(anno);
    VisualizzaAnno(anno);

    // Pulizia dei singoli mesi
    pulisciAnno(anno);
    free(anno);

    printf("\n\n");

    return 0;
}

void CaricaAnno(char ** vAnno){
    // Alloco memoria per ogni mese
    for(int i = 0; i < 12; i++){
        vAnno[i] = (char *)malloc(10 * sizeof(char));
    }

    // Pre caricamento
    strcpy(vAnno[0],"gennaio");
    strcpy(vAnno[1],"febbraio");
    strcpy(vAnno[2],"marzo");
    strcpy(vAnno[3],"aprile");
    strcpy(vAnno[4],"maggio");
    strcpy(vAnno[5],"giugno");
    strcpy(vAnno[6],"luglio");
    strcpy(vAnno[7],"agosto");
    strcpy(vAnno[8],"settembre");
    strcpy(vAnno[9],"ottobre");
    strcpy(vAnno[10],"novembre");
    strcpy(vAnno[11],"dicembre");

    // Caricamento Manuale (input utente)
    /*
        for(int i = 0; i < 12; i++){
            printf("\n Inserisci il %d^ Mese ==>  ", i+1);
            fflush(stdin);
            vAnno[i] = strLeggi();
            strClean(vAnno[i]);
        }
    */

}
void VisualizzaAnno(char ** vAnno){
    for(int i = 0; i < 12; i++){
        printf("\n   - %d^ Mese: %s", i + 1, vAnno[i]);
    }
}
void convertiAnno(char ** vAnno){
    for(int i = 0; i < 12; i++){
        if(vAnno[i][0] >= 'a' && vAnno[i][0] <= 'z'){
            vAnno[i][0] += ('A' - 'a');
        }
    }
}
void pulisciAnno(char ** vAnno){
    for(int i = 0; i < 12; i++){
        free(vAnno[i]);
    }
}