//Napisz program który pobierze od użytkownika trzy liczby
// (dzień, miesiąc, rok) i sprawdzi czy tworzą poprawną datę.
#include<stdio.h>

int main(){

    int dzien, miesiac, rok;
    scanf("%d %d %d", &dzien, &miesiac, &rok);

    if (dzien >= 1 && dzien <=31)
        if (miesiac >=1 && miesiac <=12)
            printf("data %d-%d-%d jest poprawna", dzien, miesiac, rok);
        else
        printf("nie poprawna data");
    else
        printf("nie poprawna data");

    return 0;
}