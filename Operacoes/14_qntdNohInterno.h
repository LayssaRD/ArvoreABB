#ifndef QTD_NOHS_INTERNOS
#define QTD_NOHS_INTERNOS

int quantidadeNohsInternos (pDArvore arvore) {
    //caso base
    if (arvore->raiz == NULL)
        return 0;
    
    //caso recursivo
    return quantidadeNohs(arvore) - quantidadeFolhas(arvore) - 1;
}

#endif