#include "../include/arquivos.h"
#include "../include/conf.h"
#include "../include/listas.h"
#include "../include/relatorios.h"
#include "../include/utils.h"
#include <stdio.h>
#include <stdlib.h>

void salvar_dados_viaturas(no_viatura_t *viatura)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "wb");

    if (!fp) return;

    while (viatura) {
        fwrite(&viatura->viatura, sizeof(viatura_t), 1, fp);
        viatura = viatura->prox;
    }

    fclose(fp);
}

void ler_dados_viaturas(controle_lista_viaturas_t *controle)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "rb");

    if (!fp) return;

    viatura_t nova_viatura;
    no_viatura_t *novo_no_viatura = NULL;

    // Percorrer o arquivo binário
    while (!feof(fp)) {        
        fread(&nova_viatura, sizeof(viatura_t), 1, fp);
        if (!feof(fp)) {
            novo_no_viatura = criar_novo_no_viatura(nova_viatura);
            inserir_no_lista_viaturas(controle, novo_no_viatura);
        }

    }

    fclose(fp);
}

