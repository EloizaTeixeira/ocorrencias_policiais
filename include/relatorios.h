#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "listas.h"
#include <stdio.h>

void mostrar_dados_viatura(viatura_t viatura, FILE *fp);

// Relatórios
void listar_viaturas(no_viatura_t *lista);
void listar_viaturas_por_modelo(no_viatura_t *lista, char *modelo);
void listar_viaturas_ativas(no_viatura_t *lista);
no_viatura_t *localizar_viatura_por_codigo(no_viatura_t *lista, int codigo);

#endif