#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int codigoHttp[100];
int totalErros = 0;
void registrarErro(){
    if(totalErros>=100){
        printf("Limite de registros atingido.\n");
        return;
    }
    printf("\nDigite o código HTTP do erro: ");
    scanf("%d", &codigoHttp[totalErros]);
    while(codigoHttp[totalErros] < 400 || codigoHttp[totalErros] > 599){
        printf("Código inválido. Digite um código HTTP entre 400 e 599: ");
        scanf("%d", &codigoHttp[totalErros]);
    }
    totalErros++;
}
void consultarErros(){
    if(totalErros == 0){
        printf("\nNenhum erro registrado.\n");
        return;
    }
    else{
        printf("\nErros registrados:\n");
        for(int i=0; i<totalErros; i++){
            printf("Erro %d: Código HTTP %d\n", i+1, codigoHttp[i]);
        }
    }
}
void consultarEstatisticas(){
    if(totalErros == 0){
        printf("Nenhum erro registrado.\n");
        return;
    }
    int error404 = 0, error500 = 0, error403 = 0, outrosError = 0;
    printf("\nEstatísticas:\n");
    printf("Total de erros registrados: %d\n", totalErros);
    for(int i=0; i<totalErros; i++){
        if(codigoHttp[i] == 404){
            error404++;
        }
    }
    printf("Erros 404 registrados: %d\n", error404);
    for(int i=0;i<totalErros;i++){
        if(codigoHttp[i] == 403){
            error403++;
        }
    }
    printf("Erros 403 registrados: %d\n", error403);
    for(int i=0;i<totalErros;i++){
        if(codigoHttp[i] == 500){
            error500++;
        }
    }
    printf("Erros 500 registrados: %d\n", error500);
    for(int i=0;i<totalErros;i++){
        if(codigoHttp[i] != 404 && codigoHttp[i] != 403 && codigoHttp[i] != 500){
            outrosError++;
        }
    }
    printf("Outros erros registrados: %d\n", outrosError);
    printf("Percentual de erros 404: %.2f%%\n", (float)error404/totalErros*100);
    printf("Percentual de erros 403: %.2f%%\n", (float)error403/totalErros*100);
    printf("Percentual de erros 500: %.2f%%\n", (float)error500/totalErros*100);
    printf("Percentual de outros erros: %.2f%%\n", (float)outrosError/totalErros*100);
}
void procurarErroPorCodigo(){
       if(totalErros == 0){
        printf("Nenhum erro registrado.\n");
        return;
    }
    int codigoProcurado, contador = 0;
    printf("\nDigite o código HTTP que deseja procurar: ");
    scanf("%d", &codigoProcurado);
    if(codigoProcurado < 400 || codigoProcurado > 599){
        printf("Código inválido. Digite um código HTTP entre 400 e 599.\n");
        return;
    }
    for(int i=0; i<totalErros; i++){
        if(codigoHttp[i]==codigoProcurado){
            contador++;
        }
    }
    if(contador>0){
        printf("Código HTTP %d encontrado %d vezes.\n", codigoProcurado, contador);
    }
    else{
        printf("Erro não encontrado.\n");
    }
}
void limparRegistos(){
    char opcao[4];
    printf("\nDeseja realmente limpar todos os registros? (Sim ou nao): ");
    scanf(" %3s", opcao);
    if(strcasecmp(opcao, "sim") == 0){
        totalErros = 0;
        printf("\nTodos os registros foram limpos.\n");
    }
    else{
        printf("Operação cancelada.\n");
    }
}
int main(void){
    int opcao;
    do{
        printf("====== SISTEMA DE ERROS 404 ======\n");
        printf("1 - Registrar erro\n");
        printf("2 - Consultar todos os erros\n");
        printf("3 - Consultar estatísticas\n");
        printf("4 - Procurar erro por código\n");
        printf("5 - Limpar registos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao); 
        switch(opcao){
            case 1:
                registrarErro();
                break;
            case 2:
                consultarErros();
                break;
            case 3:
                consultarEstatisticas();
                break;
            case 4:
                procurarErroPorCodigo();
                break;
            case 5:
                limparRegistos();
                break;
            case 0:
                printf("Saindo do sistema...\n");
                break;
            default:
                printf("Opção inválida. Tente novamente.\n"); 
        }
    }while(opcao != 0);
    return 0;
}