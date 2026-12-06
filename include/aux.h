#ifndef AUX_H
#define AUX_H

#include "listas.h"

int definindo_codigo_viatura(controle_lista_viaturas_t *controle);
int definindo_codigo_ocorrencia(controle_lista_ocorrencias_t *controle);

void atender_ocorrencia(no_ocorrencia_t *ocorrencia, no_viatura_t *viatura);



#endif