#include <stdio.h>

int main () {

    int m[30], n[20], c[30];

    printf("Informe os valores que entrarão em M tal que M <= 30.\n");
    
    for (int i=0; i < 30; i++){
        scanf("%d", &m[i]);
    }

    printf("Agora informe os valores para N tal que N <= 20.\n");

    for (int i=0; i < 30; i++){
        scanf("%d", &n[i]);
    }

    for (int i=0; i < 30; i++){
        for (int j=0; j < 30; j++){
            if ( m[i]==n[j] ){
                c[i] = n[j];
            }
        }
    }

    printf("Os elementos da união de AUB é: ");
    for (int i=0; i < 30; i++){
        printf("%d, ", c[i]);
    }
}