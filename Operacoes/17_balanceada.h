#ifndef ARV_BALANCEADA
#define ARV_BALANCEADA

int balanceadaRecursiva (pNohArvore raiz) {
    //caso base
    if (raiz == NULL)
        return 1;
    
    int alturaEsq = alturaRecursiva(raiz->esquerda);
    int alturaDir = alturaRecursiva(raiz->direita);

    if (abs(alturaEsq - alturaDir) > 1)
        return 0;
    
    return balanceadaRecursiva (raiz->direita) &&
            balanceadaRecursiva (raiz->esquerda);
}

char balanceada (pDArvore arvore) {
    if (balanceadaRecursiva(arvore->raiz))
        return 'S';
    else
        return 'N';
}

#endif