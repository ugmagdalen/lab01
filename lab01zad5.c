//Napisz program który pobierze od 
//użytkownika trzy liczby i zwróci największą liczbę.
#include <stdio.h>

int main(){
    int a, b, c;
    printf("podaj trzy liczby oodzielone spacją: \n");
    scanf("%d %d %d", &a, &b, &c );
    printf("%d %d %d", a, b, c);
    int max=(a<b)?b:a;
    max=(c>max)?c:max;
    printf("\n%d", max);

    return 0;
}