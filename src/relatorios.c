#include "../include/relatorios.h"
#include "../include/tipos.h"
#include "../include/utils.h"

#include <stdio.h>
#include <string.h>

void mostrar_dados_viatura(viatura_t viatura, FILE *fp)
{

    fprintf(fp, "Código........: %i\n", viatura.codigo_viatura);
    fprintf(fp, "Tipo..........: %s\n", viatura.tipo);
    fprintf(fp, "Fabricante....: %s\n", viatura.fabricante);
    fprintf(fp, "Modelo........: %s\n", viatura.modelo);
    fprintf(fp, "Ano...........: %i\n", viatura.ano_fabricacao);
    fprintf(fp, "Preco.........: %.2f\n", viatura.preco_aquisicao);
    fprintf(fp, "Status........: %s\n\n", mostrar_status(viatura));

}
void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp)
{
    fprintf(fp, "Código........: %i\n", ocorrencia.codigo_ocorrencia);
    fprintf(fp, "Nome..........: %s\n", ocorrencia.nome);
    fprintf(fp, "Tipo..........: %s\n", ocorrencia.tipo);
    fprintf(fp, "Data..........: %02i/%02i/%i\n", ocorrencia.data_ocorrencia.dia,
                                                  ocorrencia.data_ocorrencia.mes,
                                                  ocorrencia.data_ocorrencia.ano);
    fprintf(fp, "Status........: %s\n", mostrar_status_ocorrencia(ocorrencia));
    fprintf(fp, "Viatura.......: %i\n\n", ocorrencia.codigo_viatura_vinculada);

}

void listar_viaturas(no_viatura_t *lista)
{
    while (lista) {
        mostrar_dados_viatura(lista->viatura, stdout);
        lista = lista->prox;
    }
}

void listar_ocorrencias(no_ocorrencia_t *lista)
{
    while (lista) {
        mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        lista = lista->prox;
    }
}

void listar_viaturas_por_modelo(no_viatura_t *lista, char *modelo)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (!strcmp(modelo, lista->viatura.modelo)) {
            mostrar_dados_viatura(lista->viatura, stdout);
        }
    }
}

void listar_viaturas_ativas(no_viatura_t *lista)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->viatura.situacao) {
            mostrar_dados_viatura(lista->viatura, stdout);
        }
    }
}

void listar_ocorrencias_atendidas(no_ocorrencia_t *lista)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.status) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}

void listar_ocorrencias_pendentes(no_ocorrencia_t *lista)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (!lista->ocorrencia.status) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}

void listar_ocorrencias_por_tipo(no_ocorrencia_t *lista, char *tipo)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (!strcmp(tipo, lista->ocorrencia.tipo)) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}

void listar_atendidas_por_tipo(no_ocorrencia_t *lista, char *tipo)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.status && !strcmp(tipo, lista->ocorrencia.tipo)) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}

void listar_atendidas_por_viatura(no_ocorrencia_t *lista, int codigo_viatura)
{
    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.status && lista->ocorrencia.codigo_viatura_vinculada == codigo_viatura) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}

void listar_atendidas_por_periodo(no_ocorrencia_t *lista, struct_data_t inicio, struct_data_t fim)
{
    int data_inicio = inicio.ano * 10000 + inicio.mes * 100 + inicio.dia;
    int data_fim    = fim.ano * 10000 + fim.mes * 100 + fim.dia;
    int data_ocorrencia = 0;

    for (lista; lista != NULL; lista = lista->prox) {
        data_ocorrencia = lista->ocorrencia.data_ocorrencia.ano * 10000 +
                          lista->ocorrencia.data_ocorrencia.mes * 100 +
                          lista->ocorrencia.data_ocorrencia.dia;

        if (lista->ocorrencia.status &&
            data_ocorrencia >= data_inicio && data_ocorrencia <= data_fim) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        }
    }
}
