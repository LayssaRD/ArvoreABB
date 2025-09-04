#include <stdio.h>
#include <stdlib.h>
#include "ArvoreBinaria.h"
#include "Utils.h"

int main(){
    pDArvore arvInt = criarArvoreBinaria();

    /* teste de inclusao */
    incluirInfo(arvInt, alocaInt(5), comparaInt);
    incluirInfo(arvInt, alocaInt(8), comparaInt);
    incluirInfo(arvInt, alocaInt(7), comparaInt);
    incluirInfo(arvInt, alocaInt(3), comparaInt);
    incluirInfo(arvInt, alocaInt(6), comparaInt);
    incluirInfo(arvInt, alocaInt(9), comparaInt);
    incluirInfo(arvInt, alocaInt(4), comparaInt);
    incluirInfo(arvInt, alocaInt(2), comparaInt);

    desenhaArvore(arvInt, imprimeInt);

    int num = 3;
    int info = buscarInfo(arvInt, alocaInt(num), comparaInt);

    if (info == 1)
        printf("\n Numero %d esta na arvore", num);
    else
        printf("\n Numero %d nao esta na arvore", num);

    printf("\n Qtde folhas %d \n", quantidadeFolhas(arvInt));
    printf("\n Qtde Nohs %d \n",   quantidadeNohs(arvInt));
    printf("\n Qtde Nohs internos %d \n", quantidadeNohsInternos(arvInt));
    printf("\n Altura %d \n",   altura(arvInt));

    printf("\n Em ordem: ");
    emOrdem(arvInt, imprimeInt);
    printf("\n Pre ordem: ");
    preOrdem(arvInt, imprimeInt);
    printf("\n Pos ordem: ");
    posOrdem(arvInt, imprimeInt);

    // excluir noh folha
    num = 7;
    printf("\nExcluindo nmr %d", num);
    excluirInfo(arvInt, alocaInt(num), comparaInt);
    desenhaArvore(arvInt, imprimeInt);

    //arvore extritamente binária
    num = estritamenteBinaria(arvInt);
    if (num == 1)
        printf("\nA Arvore eh estritamente binaria");
    else
        printf("\nA Arvore nao eh estritamente binaria");

    printf("\n%d", nivel(arvInt, alocaInt(7), comparaInt));

    //espelha arvore
    desenhaArvore(arvInt, imprimeInt);
    espelho(arvInt);
    desenhaArvore(arvInt, imprimeInt);

    //arvore balanceada
    printf("\n%c eh balanceada", balanceada(arvInt));

        //cria arvore auxiliar
    pDArvore arvInt2 = criarArvoreBinaria();

    incluirInfo(arvInt2, alocaInt(5), comparaInt);
    incluirInfo(arvInt2, alocaInt(8), comparaInt);
    incluirInfo(arvInt2, alocaInt(7), comparaInt);
    incluirInfo(arvInt2, alocaInt(3), comparaInt);
    incluirInfo(arvInt2, alocaInt(9), comparaInt);
    incluirInfo(arvInt2, alocaInt(4), comparaInt);
    incluirInfo(arvInt2, alocaInt(2), comparaInt);

    desenhaArvore(arvInt2, imprimeInt);

    //arvores iguais
    num = iguais(arvInt, arvInt2, comparaInt);
    if (num == 1)
        printf("\nArvores sao iguais");
    else
        printf("\nArvores nao sao iguais");


    //arvore binaria de busca
    if (isABB(arvInt2, NULL, NULL, comparaInt))
        printf("\nEh ABB");
    else
        printf("\nNao eh ABB");
}
