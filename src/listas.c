#include "../include/listas.h"
#include "../include/aux_viaturas.h"
#include "utils.c"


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
viatura_t criar_nova_viatura(controle_lista_ocorrencias_t *controle)
{
    viatura_t viatura;

    viatura.codigo_viatura = definindo_codigo_viatura(controle);
    printf("Código........: %i\n", viatura.codigo_viatura);

    printf("Tipo..........: ");
    fgets(viatura.tipo, T_STR, stdin);
    retirar_enter(viatura.tipo);
    validar_letras(viatura.tipo);
    formatar_maiuscula(viatura.tipo);

    printf("Fabricante....: ");
    fgets(viatura.fabricante, T_STR, stdin);
    retirar_enter(viatura.fabricante);
    validar_letras(viatura.fabricante);
    formatar_maiuscula(viatura.fabricante);

    printf("Ano...........: ");
    scanf("%i", viatura.ano_fabricacao);
    retirar_enter(viatura.ano_fabricacao);
    validar_numeros(viatura.ano_fabricacao);

    printf("Preco.........: ");
    scanf("%f", viatura.preco_aquisicao);
    retirar_enter(viatura.preco_aquisicao);
    validar_numeros(viatura.preco_aquisicao);

    viatura.situacao = true;
    printf("Status........: %s\n\n", viatura.situacao);
    
    

    


}

ocorrencia_t criar_nova_ocorrencia()
{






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

void inserir_no_lista_occorrencias(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no_ocorrencia)
{





}
