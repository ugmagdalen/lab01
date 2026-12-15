#include<stdio.h>

int main(){
int a;
int b;

printf("podaj pierwsza liczbę: ");
scanf("%d", &a);
printf("\npodaj druga liczbe: ");
scanf("%d", &b);

    int dzialania(int x, int y){
        int wynik=x+y;
        printf("wynik dodawania: %d\n", wynik);
        wynik=x-y;
        printf("wynik odejmowania: %d\n", wynik);
        wynik=x*y;
        printf("wynik mnozenia: %d\n", wynik);
        wynik=x/y;
        printf("wynik dzielenia: %d\n", wynik);
        wynik=x%y;
        printf("wynik reszty z dzielenia: %d\n", wynik);
       

    }

    dzialania(a,b);

    return 0;
}