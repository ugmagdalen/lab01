//Napisz program który pobierze 
//od użytkownika rok i sprawdzi czy jest on przestępny.
#include<stdio.h>

int main(){

    int rok;
    scanf("%d", &rok);
    if ( rok%4 == 0 && rok%100 != 0 )
        printf("rok jest przystepny");
    else if ( rok%400 == 0)
        printf("rok przystepny");
    else
        printf("rok nie przystepny");

    return 0;
}