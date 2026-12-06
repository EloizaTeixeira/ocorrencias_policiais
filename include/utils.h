#ifndef UTILS_H
#define UTILS_H 

#include "../include/tipos.h"




void limpar_tela();
void retirar_enter(char *str);
void formatar_maiuscula(char *str);
struct_data_t criar_nova_data();
char *mostrar_status(viatura_t viatura);
void mostrar_mensagem(char *mensagem);
char *mostrar_status_ocorrencia(ocorrencia_t ocorrencia);



#endif