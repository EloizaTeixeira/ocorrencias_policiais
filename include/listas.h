#ifndef LISTAS_H
#define LISTAS_H

#include "tipos.h"

void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas);
void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias);

viatura_t criar_nova_viatura(controle_lista_viaturas_t *controle);
ocorrencia_t criar_nova_ocorrencia(controle_lista_ocorrencias_t *controle);
struct_data_t criar_nova_data();

no_viatura_t *criar_novo_no_viatura(viatura_t viatura);
no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia);

void inserir_no_lista_viaturas(controle_lista_viaturas_t *controle, no_viatura_t *no_viatura);
void inserir_no_lista_ocorrencias(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no_ocorrencia);

int definindo_codigo_viatura(controle_lista_viaturas_t *controle);
int definindo_codigo_ocorrencia(controle_lista_ocorrencias_t *controle);

bool excluir_no_viatura(controle_lista_viaturas_t *controle, no_viatura_t *no, no_ocorrencia_t *ocorrencias);

void excluir_no_ocorrencia(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no);

#endif