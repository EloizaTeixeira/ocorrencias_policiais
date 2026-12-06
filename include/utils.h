#ifndef UTILS_H
#define UTILS_H 

#include "../include/tipos.h"




void limpar_tela();
int validar_letras(char *str);
int validar_numeros(char *str);
void retirar_enter(char *str);
void formatar_maiuscula(char *str);
char *mostrar_status(viatura_t viatura);
void mostrar_mensagem(char *mensagem);
char *mostrar_status_ocorrencia(ocorrencia_t ocorrencia);



#endif