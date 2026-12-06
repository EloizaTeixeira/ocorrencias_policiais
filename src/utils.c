#include "../include/utils.h"
#include "../include/conf.h"
#include "../include/listas.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

void limpar_tela()
{
    system("clear");
}

void retirar_enter(char *str)
{
    *(str+strlen(str) - 1) = '\0';
}

void formatar_maiuscula(char *str)
{
    for (int i = 0; *(str+i) != '\0'; i++) {
        if (*(str+i) >= 'a' && *(str+i) <= 'z') {
            *(str+i) = *(str+i) - 32;
        }
    }
}

char *mostrar_status(viatura_t viatura)
{
    if (viatura.situacao == true)
        return STATUS_ATIVADA;
    
    return STATUS_DESATIVADA;
}

void mostrar_mensagem(char *mensagem)
{
    printf("\n*** %s ***\n", mensagem);
    getchar();
}

char *mostrar_status_ocorrencia(ocorrencia_t ocorrencia)
{
    if (ocorrencia.status == true)
        return STATUS_ATENDIDA;

    return STATUS_PENDENTE;
}
