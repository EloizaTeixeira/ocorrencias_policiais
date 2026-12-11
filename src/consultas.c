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

no_viatura_t *localizar_viatura_por_codigo_recursiva(no_viatura_t *lista, int codigo)
{
    if (lista == NULL) return NULL;

    if (lista->viatura.codigo_viatura == codigo) return lista;

    return localizar_viatura_por_codigo_recursiva(lista->prox, codigo);
}

no_ocorrencia_t *localizar_ocorrencia_por_codigo(no_ocorrencia_t *lista, int codigo)
{
    while (lista) {
        if (lista->ocorrencia.codigo_ocorrencia == codigo) return lista;
        lista = lista->prox;
    }

    return NULL;
} 

no_ocorrencia_t *localizar_ocorrencia_por_codigo_recursiva(no_ocorrencia_t *lista, int codigo)
{
    if (lista == NULL) return NULL;

    if (lista->ocorrencia.codigo_ocorrencia == codigo) return lista;

    return localizar_ocorrencia_por_codigo_recursiva(lista->prox, codigo);
}

no_viatura_t *localizar_viatura_ativa(no_viatura_t *lista)
{
    while (lista) {
        if (lista->viatura.situacao == true) return lista;
        lista = lista->prox;
    }
    
    return NULL;
}