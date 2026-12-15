#include<stdio.h>
#include<stdlib.h>

int main(){

int pierwx;
int pierwy;
int drugx;
int drugy;
printf("podaj 4 wartosci (x,y)");
scanf("%d", &pierwx);
scanf("%d", &pierwy);
scanf("%d", &drugx);
scanf("%d", &drugy);

int pole=(pierwx-drugx)*(pierwy-drugy);
printf("pole protokąta wynosi:%d", pole);





    return 0;
}