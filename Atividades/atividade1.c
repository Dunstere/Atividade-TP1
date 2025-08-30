#include <stdio.h>

int main () {

    int a[30],b[30],x, search=0;

    printf("Informe os valores para A\n");

    for (int i=0; i < 30; i++) {
        scanf("%d", &a[i]);
    }

    printf("Agora informe os valores para B\n");

    for (int j=0; j < 30; j++){
        scanf("%d", &b[j]);
    }

    printf("Informe um valor para X\n");
    scanf("%d", &x);

    while ( a[search] != x ){
        search++;
    }

    printf("O elemento de B que está na mesma posição que o elemento X em A é igual a: %d", b[search]);

    

}