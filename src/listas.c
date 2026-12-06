#include "../include/listas.h"
#include "../include/utils.h"
#include "../include/conf.h"

#include <stdlib.h>
#include <stdio.h>



void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas)
{
    viaturas->primeiro  = NULL;
    viaturas->ultimo    = NULL;
}

void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias)
{
    ocorrencias->primeiro = NULL;
    ocorrencias->ultimo   = NULL;
}

// Criar dado
viatura_t criar_nova_viatura(controle_lista_viaturas_t *controle)
{
    viatura_t viatura;

    viatura.codigo_viatura = definindo_codigo_viatura(controle);
    printf("Código........: %i\n", viatura.codigo_viatura);

    printf("Tipo..........: ");
    fgets(viatura.tipo, T_STR, stdin);
    retirar_enter(viatura.tipo);
    formatar_maiuscula(viatura.tipo);

    printf("Fabricante....: ");
    fgets(viatura.fabricante, T_STR, stdin);
    retirar_enter(viatura.fabricante);
    formatar_maiuscula(viatura.fabricante);

    printf("Modelo........: ");
    fgets(viatura.modelo, T_STR, stdin);
    retirar_enter(viatura.modelo);
    formatar_maiuscula(viatura.modelo);

    printf("Ano...........: ");
    scanf("%i", &viatura.ano_fabricacao);
    getchar();

    printf("Preco.........: ");
    scanf("%f", &viatura.preco_aquisicao);
    getchar();

    viatura.situacao = true;
    printf("Status........: %s\n\n", mostrar_status(viatura));

    return viatura;

}

ocorrencia_t criar_nova_ocorrencia(controle_lista_ocorrencias_t *controle)
{
    ocorrencia_t ocorrencia;

    ocorrencia.codigo_ocorrencia = definindo_codigo_ocorrencia(controle);
    printf("Código........: %i\n", ocorrencia.codigo_ocorrencia);

    printf("Nome..........: ");
    fgets(ocorrencia.nome, T_STR, stdin);
    retirar_enter(ocorrencia.nome);
    formatar_maiuscula(ocorrencia.nome);

    printf("Tipo..........: ");
    fgets(ocorrencia.tipo, T_STR, stdin);
    retirar_enter(ocorrencia.tipo);
    formatar_maiuscula(ocorrencia.tipo);

    do {
        printf("Dia...........: ");
        scanf("%i", &ocorrencia.data_ocorrencia.dia);
    } while (ocorrencia.data_ocorrencia.dia >= 1 || ocorrencia.data_ocorrencia.dia <= 31);

    do {
        printf("Mês...........: ");
        scanf("%i", &ocorrencia.data_ocorrencia.mes);
    } while (ocorrencia.data_ocorrencia.mes >= 1 || ocorrencia.data_ocorrencia.mes <= 12);
    
    do {
        printf("Ano...........: ");
        scanf("%i", &ocorrencia.data_ocorrencia.ano);
    } while (ocorrencia.data_ocorrencia.ano >= 1990 || ocorrencia.data_ocorrencia.ano <= 2026);

    ocorrencia.status = false;
    ocorrencia.codigo_viatura_vinculada = 0;

    return ocorrencia;
}

// Criar nó
no_viatura_t *criar_novo_no_viatura(viatura_t viatura)
{
    no_viatura_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_viatura_t));

    novo_no->viatura = viatura;
    novo_no->prox     = NULL;

    return novo_no;
}

no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia)
{
    no_ocorrencia_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_ocorrencia_t));

    novo_no->ocorrencia = ocorrencia;
    novo_no->prox       = NULL;

    return novo_no;

}

// Inserir no lista
void inserir_no_lista_viaturas(controle_lista_viaturas_t *controle, no_viatura_t *no_viatura)
{
    if (!controle->primeiro && !controle->ultimo) {
        controle->primeiro = controle->ultimo = no_viatura;
    }
    else {
        controle->ultimo->prox = no_viatura;
        controle->ultimo = no_viatura;
    }
}

void inserir_no_lista_ocorrencias(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no_ocorrencia)
{
    if (!controle->primeiro && !controle->ultimo) {
        controle->primeiro = controle->ultimo = no_ocorrencia;
    }
    else {
        controle->ultimo->prox = no_ocorrencia;
        controle->ultimo = no_ocorrencia;
    }
}

void excluir_no_viatura(controle_lista_viaturas_t *controle, no_viatura_t *no)
{
    no_viatura_t *anterior = NULL;

    if (controle->primeiro == no) {
        controle->primeiro = no->prox; //primeiro
    }

    else {
        anterior = controle->primeiro;
        while (anterior->prox != no) {
            anterior = anterior->prox;
        }
        anterior->prox = no->prox;
    }

    if (controle->ultimo == no) {
        controle->ultimo = anterior;
    }

    free(no);

}
