#ifndef ESTR_BINARIA
#define ESTR_BINARIA

int estritamenteBinariaRecursiva (pNohArvore raiz) {
    // caso base
    if (raiz == NULL)
        return 1;

    if (raiz->esquerda == NULL && raiz->direita == NULL)
        return 1;

    //caso recursivo
    if (raiz->esquerda != NULL && raiz->direita != NULL)
        return estritamenteBinariaRecursiva(raiz->esquerda) && estritamenteBinariaRecursiva(raiz->direita);

    return 0;
}

int estritamenteBinaria (pDArvore arvore){
    return estritamenteBinariaRecursiva(arvore->raiz);
}

#endif