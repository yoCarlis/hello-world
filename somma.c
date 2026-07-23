#pragma warning(disable:4996)
#include <stdio.h>

float _somma(int elem){
    float somma = 0;
    float num; 
    for(int i = 0; i < elem; ++i){
        scanf("%f", &num);
        somma += num;
    }
    return somma;
}

float _media(int elem){
    return _somma(elem) / elem;
}

float _massimo(int elem){
    float big = 0;
    float num;
        for(int i = 0; i < elem; ++i){
        scanf("%f", &num);
        if (num > big) big = num;
    }
    return big;
}

/*int _bobo(){
    printf("Bobo momo gogo popo\n");
    return 1;
} */

int main(){
    float a = _somma(3);
    printf("%f\n", a);
    float b = _media(5);
    printf("%f\n", b);
    float c = _massimo(3);
    printf("%f\n", c);
    //return 0;
    char cavallo[] = "VELOCE";
    return 0;
}
