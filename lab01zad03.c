#include<stdio.h>

int main(){
int a;
int b;
printf("podaj pierszą liczbe: ");
scanf("%d", &a);
printf("\npodaj drugą liczbe: ");
scanf("%d", &b);

if (a>b) {
    printf("Większa jest: %d\n", a);
}
else if (b>a) {
    printf("Większa jest: %d\n", b);
}
else {
    printf("obie są równe\n");
}
    return 0;
}