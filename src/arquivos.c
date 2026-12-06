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

void salvar_dados_ocorrencias(no_ocorrencia_t *ocorrencia)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "wb");

    if (!fp) return;

    while (ocorrencia) {
        fwrite(&ocorrencia->ocorrencia, sizeof(ocorrencia_t), 1, fp);
        ocorrencia = ocorrencia->prox;
    }

    fclose(fp);
}

void ler_dados_ocorrencias(controle_lista_ocorrencias_t *controle)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "rb");

    if (!fp) return;

    ocorrencia_t nova_ocorrencia;
    no_ocorrencia_t *novo_no_ocorrencia = NULL;

    // Percorrer o arquivo binário
    while (!feof(fp)) {        
        fread(&nova_ocorrencia, sizeof(ocorrencia_t), 1, fp);
        if (!feof(fp)) {
            novo_no_ocorrencia = criar_novo_no_ocorrencia(nova_ocorrencia);
            inserir_no_lista_ocorrencias(controle, novo_no_ocorrencia);
        }

    }

    fclose(fp);

}

void exportar_dados_viaturas_csv(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_CSV, "w");

    if (!fp) return;

    fprintf(fp, "Código; Tipo; Fabricante; Modelo; Ano; Preço; Status\n");

    while (lista) {
        fprintf(fp, "%i;", lista->viatura.codigo_viatura);
        fprintf(fp, "%s;", lista->viatura.tipo);
        fprintf(fp, "%s;", lista->viatura.fabricante);
        fprintf(fp, "%s;", lista->viatura.modelo);
        fprintf(fp, "%i;", lista->viatura.ano_fabricacao);
        fprintf(fp, "%.2f;", lista->viatura.preco_aquisicao);
        fprintf(fp, "%s\n", mostrar_status(lista->viatura));

        lista = lista->prox;
    }

    fclose(fp);

}

void exportar_dados_viaturas_txt(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_TXT, "w");

    if (!fp) return;

    while (lista) {
        mostrar_dados_viatura(lista->viatura, fp);
        lista = lista->prox;
    }

    fclose(fp);

}

void exportar_dados_viaturas_html(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_HTML, "w");

    if (!fp) return;

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>Código</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Fabricante</th>");
    fprintf(fp, "<th>Modelo</th>");
    fprintf(fp, "<th>Ano</th>");
    fprintf(fp, "<th>Preço</th>");
    fprintf(fp, "<th>Status</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while (lista) {

        fprintf(fp, "<tr>");

        fprintf(fp, "<td>%i</td>", lista->viatura.codigo_viatura);
        fprintf(fp, "<td>%s</td>", lista->viatura.tipo);
        fprintf(fp, "<td>%s</td>", lista->viatura.fabricante);
        fprintf(fp, "<td>%s</td>", lista->viatura.modelo);
        fprintf(fp, "<td>%i</td>", lista->viatura.ano_fabricacao);
        fprintf(fp, "<td>%.2f</td>", lista->viatura.preco_aquisicao);
        fprintf(fp, "<td>%s</td>", mostrar_status(lista->viatura));

        fprintf(fp, "</tr>\n");

        lista = lista->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);
}

void exportar_dados_ocorrencias_csv(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_CSV, "w");

    if (!fp) return;

    fprintf(fp, "Código; Nome; Tipo; Data; Status; Viatura\n");

    while (lista) {
        fprintf(fp, "%i\n", lista->ocorrencia.codigo_ocorrencia);
        fprintf(fp, "%s\n", lista->ocorrencia.nome);
        fprintf(fp, "%s\n", lista->ocorrencia.tipo);
        fprintf(fp, "%02i/%02i/%i\n", lista->ocorrencia.data_ocorrencia.dia,
                                                lista->ocorrencia.data_ocorrencia.mes,
                                                lista->ocorrencia.data_ocorrencia.ano);
        fprintf(fp, "%s\n", mostrar_status_ocorrencia(lista->ocorrencia));
        fprintf(fp, "%i\n\n", lista->ocorrencia.codigo_viatura_vinculada);

        lista = lista->prox;
    }

    fclose(fp);
}

void exportar_dados_ocorrencias_txt(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_TXT, "w");

    if (!fp) return;

    while (lista) {
        mostrar_dados_ocorrencia(lista->ocorrencia, fp);
        lista = lista->prox;
    }

    fclose(fp);
}

void exportar_dados_ocorrencias_html(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_HTML, "w");

    if (!fp) return;

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>Código</th>");
    fprintf(fp, "<th>Nome</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Data</th>");
    fprintf(fp, "<th>Status</th>");
    fprintf(fp, "<th>Viatura</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while (lista) {

        fprintf(fp, "<tr>");

        fprintf(fp, "<td>%i</td>", lista->ocorrencia.codigo_ocorrencia);
        fprintf(fp, "<td>%s</td>", lista->ocorrencia.nome);
        fprintf(fp, "<td>%s</td>", lista->ocorrencia.tipo);
        fprintf(fp, "<td>%02i/%02i/%i</td>", lista->ocorrencia.data_ocorrencia.dia,
                                             lista->ocorrencia.data_ocorrencia.mes,
                                             lista->ocorrencia.data_ocorrencia.ano);
        fprintf(fp, "<td>%s</td>", mostrar_status_ocorrencia(lista->ocorrencia));
        fprintf(fp, "<td>%i</td>", lista->ocorrencia.codigo_viatura_vinculada);

        fprintf(fp, "</tr>\n");

        lista = lista->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);
}






