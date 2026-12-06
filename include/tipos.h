#ifndef TIPOS_H
#define TIPOS_H

#include <stdbool.h>

#define T_STR   100

#define ON      1;
#define OFF     0;

typedef char string[T_STR];

// Viatura
typedef struct viatura {
    int codigo_viatura;
    string tipo;
    string fabricante;
    string modelo;
    int ano_fabricacao;
    float preco_aquisicao;
    bool situacao;
} viatura_t;

// Data de uma ocorrência
typedef struct {
    int dia;
    int mes;
    int ano;
} struct_data_t;

// Ocorrência
typedef struct ocorrencia {
    int codigo_ocorrencia;
    string nome;
    string tipo;
    struct_data_t data_ocorrencia;
    bool status;
    int codigo_viatura_vinculada;
} ocorrencia_t;

// Nó viatura
typedef struct no_viatura {
    viatura_t viatura;
    struct no_viatura *prox;
} no_viatura_t;

// Nó ocorrência
typedef struct no_ocorrencia {
    ocorrencia_t ocorrencia;
    struct no_ocorrencia *prox;
} no_ocorrencia_t;

// Controle lista viaturas
typedef struct controle_lista_viaturas {
    no_viatura_t *primeiro;
    no_viatura_t *ultimo;
} controle_lista_viaturas_t;

// Controle lista ocorrências
typedef struct controle_lista_ocorrencias {
    no_ocorrencia_t *primeiro;
    no_ocorrencia_t *ultimo;
} controle_lista_ocorrencias_t;


#endif 