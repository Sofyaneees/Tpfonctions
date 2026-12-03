//
// Created by adila on 03/12/2026.
//

#include "fonctionexo1001.h"
#include <stdio.h>

void saisirEntier(int* x) {
    printf("Donnez le nombre : ");
    scanf("%d", x);
}

int getEntier(void) {
    int x =0;
    printf("Donnez le nombre : ");
    scanf("%d", &x);

    return x;
}

void afficherPlusGrand(int m) {
    printf("Le plus grand est %d", m);
}

int getPlusGrand(int x, int y) {
    int m = 0;

    if (x>y) {
        m = x ;
    } else {
        m = y;
    }
    // m = (a>b)? a:b;

    return m;
}


