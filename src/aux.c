#include "../include/aux.h"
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

int definindo_codigo_ocorrencia(controle_lista_ocorrencias_t *controle)
{
    int maior = 0;

    no_ocorrencia_t *atual = controle->primeiro;

    while (atual != NULL) {
        if (atual->ocorrencia.codigo_ocorrencia > maior) {
            maior = atual->ocorrencia.codigo_ocorrencia;
        }
        atual = atual->prox;
    }

    return maior +1;
}

void atender_ocorrencia(no_ocorrencia_t *ocorrencia, no_viatura_t *viatura)
{
    ocorrencia->ocorrencia.codigo_viatura_vinculada = viatura->viatura.codigo_viatura;
    ocorrencia->ocorrencia.status = true;
}
