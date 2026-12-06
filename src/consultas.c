#include "../include/consultas.h"

#include <stdio.h>

no_viatura_t *localizar_viatura_por_codigo(no_viatura_t *lista, int codigo)
{
    while (lista) {
        if (lista->viatura.codigo_viatura == codigo) return lista;
        lista = lista->prox;
    }

    return NULL;
}