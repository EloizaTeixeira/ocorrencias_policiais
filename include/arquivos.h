#ifndef ARQUIVOS_H
#define ARQUIVOS_H

#include "tipos.h"
#include <stdio.h>

void salvar_dados_viaturas(no_viatura_t *viatura); // ponteiro para o primeiro no
void ler_dados_viaturas(controle_lista_viaturas_t *controle); // ponteiro para o primeiro/ultimo 

void salvar_dados_ocorrencias(no_ocorrencia_t *ocorrencia); // primeiro no
void ler_dados_ocorrencias(controle_lista_ocorrencias_t *controle); // primeiro/ultimo 

void exportar_dados_viaturas_csv(no_viatura_t *lista); // passo lista_viaturas.primeiro ->prox
void exportar_dados_viaturas_txt(no_viatura_t *lista); // primeiro no
void exportar_dados_viaturas_html(no_viatura_t *lista); // primeiro no

void exportar_dados_ocorrencias_csv(no_ocorrencia_t *lista); 
void exportar_dados_ocorrencias_txt(no_ocorrencia_t *lista);
void exportar_dados_ocorrencias_html(no_ocorrencia_t *lista);

// aux nomes
FILE *abrir_arquivo_csv();

void exportar_viaturas_por_modelo_csv(no_viatura_t *lista, char *modelo); // primeiro no, modelo
void exportar_viaturas_ativas_csv(no_viatura_t *lista); // primeiro no
void exportar_viatura_por_codigo_csv(no_viatura_t *viatura); // especifico

void exportar_ocorrencias_atendidas_csv(no_ocorrencia_t *lista);
void exportar_ocorrencias_pendentes_csv(no_ocorrencia_t *lista);
void exportar_ocorrencias_por_tipo_csv(no_ocorrencia_t *lista, char *tipo);
void exportar_ocorrencia_por_codigo_csv(no_ocorrencia_t *ocorrencia);

void exportar_atendidas_por_tipo_csv(no_ocorrencia_t *lista, char *tipo);
void exportar_atendidas_por_viatura_csv(no_ocorrencia_t *lista, int codigo_viatura);
void exportar_atendidas_por_periodo_csv(no_ocorrencia_t *lista, struct_data_t inicio, struct_data_t fim); // por valor

#endif