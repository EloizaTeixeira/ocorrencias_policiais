#include "../include/relatorios.h"
#include "../include/tipos.h"
#include "../include/utils.h"

#include <stdio.h>

void mostrar_dados_viatura(viatura_t viatura, FILE *fp)
{

    fprintf(fp, "Código........: %i\n", viatura.codigo_viatura);
    fprintf(fp, "Tipo..........: %s\n", viatura.tipo);
    fprintf(fp, "Fabricante....: %s\n", viatura.fabricante);
    fprintf(fp, "Ano...........: %i\n", viatura.ano_fabricacao);
    fprintf(fp, "Preco.........: %f\n", viatura.preco_aquisicao);
    fprintf(fp, "Status........: %s\n\n", mostrar_status(viatura));

}

void listar_viaturas(no_viatura_t *lista)
{
    while (lista) {
        mostrar_dados_viatura(lista->viatura, stdout);
        lista = lista->prox;
    }
}
