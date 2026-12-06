#include "../include/menus.h"
#include "../include/utils.h"
#include "../include/tipos.h"
#include "../include/listas.h"
#include "../include/relatorios.h"
#include "../include/arquivos.h"
#include "../include/consultas.h"
#include "../include/aux.h"

int main()
{
    // Definindo as listas
    controle_lista_viaturas_t lista_viaturas;
    controle_lista_ocorrencias_t lista_ocorrencias;

    // Inicializar listas
    inicializar_lista_viaturas(&lista_viaturas);
    inicializar_lista_ocorrencias(&lista_ocorrencias);

    ler_dados_viaturas(&lista_viaturas);
    ler_dados_ocorrencias(&lista_ocorrencias);

    // Opções
    int opc_menu_principal, opc_menu_frotas, opc_gere_frotas,
    opc_menu_ocorrencias, opc_gere_ocorrencias, opc_menu_atendimento,
    opc_gere_atendimento, opc_menu_exportacao;

    string modelo;
    string tipo_busca;

    no_viatura_t *viatura = NULL;
    no_ocorrencia_t *ocorrencia = NULL;
    struct_data_t data_inicio, data_fim;

    int codigo;

    do {
        opc_menu_principal = menu_principal();
        limpar_tela();

        switch(opc_menu_principal) {

            case 1: do {
                        opc_menu_frotas = menu_frotas();
                        limpar_tela();

                        switch(opc_menu_frotas) {

                            case 1: limpar_tela();
                                    inserir_no_lista_viaturas(&lista_viaturas, criar_novo_no_viatura(criar_nova_viatura(&lista_viaturas)));
                                    mostrar_mensagem("Pressione ENTER para continuar");
                                    limpar_tela();
                                    break;

                            case 2: do {
                                        opc_gere_frotas = menu_gerenciamento_frotas();
                                        limpar_tela();

                                        switch(opc_gere_frotas) {

                                            case 1: limpar_tela();
                                                    listar_viaturas(lista_viaturas.primeiro);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 2: limpar_tela();
                                                    printf("Modelo........: ");
                                                    fgets(modelo, T_STR, stdin);
                                                    retirar_enter(modelo);
                                                    formatar_maiuscula(modelo);
                                                    limpar_tela();
                                                    listar_viaturas_por_modelo(lista_viaturas.primeiro, modelo);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 3: limpar_tela();
                                                    listar_viaturas_ativas(lista_viaturas.primeiro);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 4: limpar_tela();
                                                    printf("Código........: ");
                                                    scanf("%i", &codigo);
                                                    getchar();
                                                    viatura = localizar_viatura_por_codigo_recursiva(lista_viaturas.primeiro, codigo);
                                                    if (!viatura) {
                                                        mostrar_mensagem("Viatura não encontrada. Pressione ENTER para continuar");
                                                    }
                                                    else if (excluir_no_viatura(&lista_viaturas, viatura, lista_ocorrencias.primeiro)) {
                                                        mostrar_mensagem("Viatura excluída. Pressione ENTER para continuar");
                                                    }
                                                    else {
                                                        mostrar_mensagem("Viatura com ocorrências vinculadas. Pressione ENTER para continuar");
                                                    }
                                                    limpar_tela();
                                                break;

                                            case 5: limpar_tela();
                                                    printf("Código........: ");
                                                    scanf("%i", &codigo);
                                                    getchar();
                                                    viatura = localizar_viatura_por_codigo(lista_viaturas.primeiro, codigo);
                                                    limpar_tela();
                                                    if (!viatura) {
                                                        mostrar_mensagem("Viatura não encontrada. Pressione ENTER para continuar");
                                                    }
                                                    else {
                                                        mostrar_dados_viatura(viatura->viatura, stdout);
                                                        mostrar_mensagem("Pressione ENTER para continuar");
                                                    }
                                                    limpar_tela();
                                                break;
                                        }

                                    } while (opc_gere_frotas != 0);
                                    break;

                            case 3: do {
                                        opc_menu_exportacao = menu_exportacao_dados();
                                        limpar_tela();

                                        switch(opc_menu_exportacao) {

                                            case 1: exportar_dados_viaturas_txt(lista_viaturas.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;

                                            case 2: exportar_dados_viaturas_csv(lista_viaturas.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;

                                            case 3: exportar_dados_viaturas_html(lista_viaturas.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;
                                        }

                                    } while (opc_menu_exportacao != 0);
                                    break;
                        }

                    } while (opc_menu_frotas != 0);
                    break;

            case 2: do {
                        opc_menu_ocorrencias = menu_ocorrencias();
                        limpar_tela();

                        switch(opc_menu_ocorrencias) {

                            case 1: limpar_tela();
                                    inserir_no_lista_ocorrencias(&lista_ocorrencias, criar_novo_no_ocorrencia(criar_nova_ocorrencia(&lista_ocorrencias)));
                                    mostrar_mensagem("Pressione ENTER para continuar");
                                    limpar_tela();
                                break;

                            case 2: do {
                                        opc_gere_ocorrencias = menu_gerenciamento_ocorrencias();
                                        limpar_tela();

                                        switch(opc_gere_ocorrencias) {

                                            case 1: limpar_tela();
                                                    listar_ocorrencias(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 2: limpar_tela();
                                                    listar_ocorrencias_atendidas(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 3: limpar_tela();
                                                    listar_ocorrencias_pendentes(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 4: limpar_tela();
                                                    printf("Tipo..........: ");
                                                    fgets(tipo_busca, T_STR, stdin);
                                                    retirar_enter(tipo_busca);
                                                    formatar_maiuscula(tipo_busca);
                                                    limpar_tela();
                                                    listar_ocorrencias_por_tipo(lista_ocorrencias.primeiro, tipo_busca);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 5: limpar_tela();
                                                    printf("Código........: ");
                                                    scanf("%i", &codigo);
                                                    getchar();
                                                    ocorrencia = localizar_ocorrencia_por_codigo_recursiva(lista_ocorrencias.primeiro, codigo);
                                                    limpar_tela();
                                                    if (!ocorrencia) {
                                                        mostrar_mensagem("Ocorrência não encontrada. Pressione ENTER para continuar");
                                                    }
                                                    else {
                                                        mostrar_dados_ocorrencia(ocorrencia->ocorrencia, stdout);
                                                        mostrar_mensagem("Pressione ENTER para continuar");
                                                    }
                                                    limpar_tela();
                                                break;
                                        }

                                    } while (opc_gere_ocorrencias != 0);
                                    break;

                            case 3: do {
                                        opc_menu_exportacao = menu_exportacao_dados();
                                        limpar_tela();

                                        switch(opc_menu_exportacao) {

                                            case 1: exportar_dados_ocorrencias_txt(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;

                                            case 2: exportar_dados_ocorrencias_csv(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;

                                            case 3: exportar_dados_ocorrencias_html(lista_ocorrencias.primeiro);
                                                    mostrar_mensagem("Exportação concluída. Pressione ENTER para continuar");
                                                break;
                                        }

                                    } while (opc_menu_exportacao != 0);
                                    break;
                        }

                    } while (opc_menu_ocorrencias != 0);
                    break;

            case 3: do {
                        opc_menu_atendimento = menu_atendimento();
                        limpar_tela();

                        switch(opc_menu_atendimento) {

                            case 1: printf("Código........: ");
                                    scanf("%i", &codigo);
                                    getchar();
                                    ocorrencia = localizar_ocorrencia_por_codigo(lista_ocorrencias.primeiro, codigo);
                                    viatura = localizar_viatura_ativa(lista_viaturas.primeiro);
                                    if (ocorrencia && viatura && ocorrencia->ocorrencia.status == false) {
                                    atender_ocorrencia(ocorrencia, viatura);
                                    mostrar_mensagem("Ocorrência atendida. Pressione ENTER para continuar");
                                    }
                                    else {
                                    mostrar_mensagem("Não foi possível atender. Pressione ENTER para continuar");
                                    }
                                    limpar_tela();
                                break;

                            case 2: do {
                                        opc_gere_atendimento = menu_gerenciamento_atendimento();
                                        limpar_tela();

                                        switch(opc_gere_atendimento) {

                                            case 1: printf("Tipo..........: ");
                                                    fgets(tipo_busca, T_STR, stdin);
                                                    retirar_enter(tipo_busca);
                                                    formatar_maiuscula(tipo_busca);
                                                    limpar_tela();
                                                    listar_atendidas_por_tipo(lista_ocorrencias.primeiro, tipo_busca);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 2: printf("Código........: ");
                                                    scanf("%i", &codigo);
                                                    getchar();
                                                    limpar_tela();
                                                    listar_atendidas_por_viatura(lista_ocorrencias.primeiro, codigo);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();

                                                break;

                                            case 3: limpar_tela();
                                                    printf("Início........: \n");
                                                    data_inicio = criar_nova_data();
                                                    printf("Fim...........: \n");
                                                    data_fim = criar_nova_data();
                                                    limpar_tela();
                                                    listar_atendidas_por_periodo(lista_ocorrencias.primeiro, data_inicio, data_fim);
                                                    mostrar_mensagem("Pressione ENTER para continuar");
                                                    limpar_tela();
                                                break;

                                            case 4: limpar_tela();
                                                    printf("Código........: ");
                                                    scanf("%i", &codigo);
                                                    getchar();
                                                    ocorrencia = localizar_ocorrencia_por_codigo(lista_ocorrencias.primeiro, codigo);
                                                    if (ocorrencia) {
                                                        excluir_no_ocorrencia(&lista_ocorrencias, ocorrencia);
                                                        mostrar_mensagem("Ocorrência excluída. Pressione ENTER para continuar");
                                                    }
                                                    else {
                                                        mostrar_mensagem("Ocorrência não encontrada. Pressione ENTER para continuar");
                                                    }
                                                    limpar_tela();
                                                break;

                                            case 5:
                                                break;
                                        }

                                    } while (opc_gere_atendimento != 0);
                                    break;

                            case 3: do {
                                        opc_menu_exportacao = menu_exportacao_dados();
                                        limpar_tela();

                                        switch(opc_menu_exportacao) {

                                            case 1:
                                                break;

                                            case 2:
                                                break;

                                            case 3:
                                                break;

                                        }

                                    } while (opc_menu_exportacao != 0);
                                    break;
                        }

                    } while (opc_menu_atendimento != 0);
                    break;
        }
    } while (opc_menu_principal != 0);

    salvar_dados_viaturas(lista_viaturas.primeiro);
    salvar_dados_ocorrencias(lista_ocorrencias.primeiro);


    return 0;
}