#include "../include/menus.h"
#include <stdio.h>

int menu_principal()
{
    int opcao;

    printf("--------------------------------------\n");
    printf("---- PoliciandoSystem Versão Beta ----\n");
    printf("--------------------------------------\n");
    printf("1 - Frotas\n");
    printf("2 - Ocorrências\n");
    printf("3 - Atendimento\n");
    printf("0 - Sair do sistema\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;
}

int menu_frotas()
{
    int opcao;

    printf("Menu >>> FROTAS\n");
    printf("--------------------------------\n");
    printf("1.Cadastro de Frotas\n");
    printf("2.Gerenciamento\n");
    printf("3.Exportação de dados\n");
    printf("0.Retornar ao menu geral\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_gerenciamento_frotas()
{
    int opcao;

    printf("Frotas >>> GERENCIAMENTO\n");
    printf("--------------------------------\n");
    printf("1.Listar viaturas\n");
    printf("2.Listar por modelo\n");
    printf("3.Listar ativas\n");
    printf("4.Excluir uma viatura\n");
    printf("5.Consultar pelo código\n");
    printf("0.Retornar ao menu de frotas\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_ocorrencias()
{
    int opcao;

    printf("Menu >>> OCORRÊNCIAS\n");
    printf("--------------------------------\n");
    printf("1.Cadastro de ocorrências\n");
    printf("2.Gerenciamento\n");
    printf("3.Exportação de dados\n");
    printf("0.Retornar ao menu geral\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_gerenciamento_ocorrencias()
{
    int opcao;

    printf("Ocorrências >>> GERENCIAMENTO\n");
    printf("--------------------------------\n");
    printf("1.Listar ocorrências\n");
    printf("2.Listar atendidas\n");
    printf("3.Listar pendentes\n");
    printf("4.Consultar por tipo\n");
    printf("5.Consultar por código\n");
    printf("0.Retornar ao menu de ocorrências\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_atendimento()
{
    int opcao;

    printf("Menu >>> ATENDIMENTO\n");
    printf("--------------------------------\n");
    printf("1.Atendimento\n");
    printf("2.Gerenciamento\n");
    printf("0.Retornar ao menu geral\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_gerenciamento_atendimento()
{
    int opcao;

    printf("Atendimento >>> GERENCIAMENTO\n");
    printf("--------------------------------\n");
    printf("1.Listar atendimentos por tipo\n");
    printf("2.Listar atendimentos por uma viatura\n");
    printf("3.Listar atendimentos por período\n");
    printf("4.Excluir uma ocorrência\n");
    printf("0.Retornar ao menu de Atendimento\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar(); 

    return opcao;

}

int menu_exportacao_dados()
{
    int opcao;

    printf("Menu >>> EXPORTAÇÃO DE DADOS\n");
    printf("--------------------------------\n");
    printf("1.Exportar para .txt\n");
    printf("2.Exportar para .csv\n");
    printf("3.Exportar para .html\n");
    printf("0.Retornar ao menu\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar();

    return opcao;    
}

int menu_saida()
{
    int opcao;

    printf("Menu >>> SAÍDA DE DADOS\n");
    printf("--------------------------------\n");
    printf("1.Mostrar na tela\n");
    printf("2.Gravar em arquivo .csv\n");
    printf("::: >>> ");
    scanf("%i", &opcao);
    getchar();

    return opcao;    
}