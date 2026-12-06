#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "listas.h"
#include <stdio.h>

void mostrar_dados_viatura(viatura_t viatura, FILE *fp);
void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp);


// Relatórios
void listar_viaturas(no_viatura_t *lista);
void listar_viaturas_por_modelo(no_viatura_t *lista, char *modelo);
void listar_viaturas_ativas(no_viatura_t *lista);
no_viatura_t *localizar_viatura_por_codigo(no_viatura_t *lista, int codigo);

void listar_ocorrencias(no_ocorrencia_t *lista);

void listar_ocorrencias_atendidas(no_ocorrencia_t *lista);
void listar_ocorrencias_pendentes(no_ocorrencia_t *lista);
void listar_ocorrencias_por_tipo(no_ocorrencia_t *lista, char *tipo);

void listar_atendidas_por_tipo(no_ocorrencia_t *lista, char *tipo);
void listar_atendidas_por_viatura(no_ocorrencia_t *lista, int codigo_viatura);
void listar_atendidas_por_periodo(no_ocorrencia_t *lista, struct_data_t inicio, struct_data_t fim);



#endif