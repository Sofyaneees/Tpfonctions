//
// Created by adila on 03/12/2026.
//

#include "fonctionexo1006.h"
#include <stdio.h>

void echanger(char* pc1, char*  pc2 ) {
    char aux = 0;
    aux = *pc1 ;
    *pc1 = *pc2;
    *pc2 = aux;
}
