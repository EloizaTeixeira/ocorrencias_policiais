#include "../include/aux_viaturas.h"
#include "../include/listas.h"
#include "../include/arquivos.h"

#include <stdlib.h>
#include <stdio.h>

int definindo_codigo_viatura(controle_lista_viaturas_t *controle)
{
    int maior = 0;

    no_viatura_t *atual = controle->primeiro;

    while (atual != NULL) {
        if (atual->viatura.codigo_viatura > maior) {
            maior = atual->viatura.codigo_viatura;
        }
        atual = atual->prox;
    }

    return maior +1;
}
