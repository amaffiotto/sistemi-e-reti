#include "myLib.h"

#define MAX_str 100

char *strLeggi()
{
    char s[MAX_str];
    fgets(s, MAX_str, stdin);
    unsigned int lun = strlen(s);
    unsigned int i;

    char *pStr = (char *)malloc((lun + 1) * sizeof(char));

    for(i = 0; i < lun; i++){
        pStr[i] = s[i];
    }
    pStr[i] = '\0'; 
    return pStr;

}

char *strCopia(char *s){
    unsigned int lun = strlen(s);
    unsigned int i;

    char *pStr = (char *)malloc((lun + 1) * sizeof(char));

    for(i = 0; i < lun; i++){
        pStr[i] = s[i];
    }
    pStr[i] = '\0'; 
    return pStr;
}

char *strInverti(char *s){
    unsigned int lun = strlen(s);
    unsigned int i;

    char *pStr = (char *)malloc((lun + 1) * sizeof(char));

    for(i = 0; i < lun; i++){
        pStr[i] = s[lun - i - 1];
    }
    pStr[i] = '\0'; 
    return pStr;
}

char *strConcatena(char *s1, char *s2, char separa){
    unsigned int lun1 = strlen(s1);
    unsigned int lun2 = strlen(s2);
    unsigned int i, j;
    int aggCarattere = 1;
    if(separa == 'Y' || separa == 'y'){
        aggCarattere++;
    }
    char *pStr = (char *)malloc((lun1 + lun2 + aggCarattere) * sizeof(char));
    for(i = 0; i < lun1; i++){
        pStr[i] = s1[i];
    }
    if(separa == 'Y' || separa == 'y')
    {
        pStr[i++] = ' ';
    }
    for(j = 0; j < lun2; j++, i++){
        pStr[i] = s2[j];
    }
    pStr[i] = '\0';

    return pStr;
}

int str2Int(char *s){
    unsigned int lun = strlen(s);
    unsigned int i = 0;
    int ris = 0;

    while (i < lun && isdigit(s[i]))
    {
        ris = (ris * 10) + (s[i++] - '0');
    }
    
    return ris;
}

char *int2Str(int num){
    unsigned int i, nCifre = 0;
    int savNum = num;
    while (savNum > 0)
    {
        savNum /= 10;
        nCifre++;
    }
    
    char *pStr = (char *)malloc((nCifre + 1) * sizeof(char));
    // Conto il numero delle cifre
    for(i = 0; i < nCifre; i++){
        pStr[nCifre - i - 1] = (num % 10) + '0';
        num /= 10;
    }
    pStr[nCifre] = '\0';

    return pStr;
}

void str2Maiuscolo(char *s){
    unsigned int lun = strlen(s);

    for(int i = 0; i < lun; i++){
        if( s[i] >= 'a' && s[i] <= 'z'){
            s[i] += ('A' - 'a');
        }
    }
}

void str2Minuscolo(char *s){
    unsigned int lun = strlen(s);

    for(int i = 0; i < lun; i++){
        if( s[i] >= 'A' && s[i] <= 'Z'){
            s[i] -= ('A' - 'a');
        }
    }
}

void strClean(char *s){
    unsigned int lun = strlen(s);
    *(s + lun - 1) = '\0';
}

void inizGenera(){
    srand((unsigned int)time(NULL));
}

int genera(int a, int b){
    return a + rand() % (b - a + 1);
}