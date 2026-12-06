#ifndef CONSULTAS_H
#define CONSULTAS_H

#include "listas.h"


no_viatura_t *localizar_viatura_por_codigo(no_viatura_t *lista, int codigo);
no_viatura_t *localizar_viatura_por_codigo_recursiva(no_viatura_t *lista, int codigo);

no_ocorrencia_t *localizar_ocorrencia_por_codigo(no_ocorrencia_t *lista, int codigo);
no_ocorrencia_t *localizar_ocorrencia_por_codigo_recursiva(no_ocorrencia_t *lista, int codigo);

no_viatura_t *localizar_viatura_ativa(no_viatura_t *lista);


#endif