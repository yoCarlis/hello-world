#pragma warning(disable:4996)
#include <stdio.h>

float somma(int elem){
    float somma = 0;
    float num; 
    for(int i = 0; i < elem; ++i){
        scanf("%f\n", &num);
        somma += num;
    }
    return somma;
}

float media(int elem){
    float somma = 0;
    float num; 
    for(int i = 0; i < elem; ++i){
        scanf("%f\n", &num);
        somma += num;
    }
    return somma / elem;
}

int main(){
    float a = somma(3);
    printf("%f\n", a);

    return 0;
}
