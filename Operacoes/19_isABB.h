#ifndef IS_ABB
#define IS_ABB

int isABBrecursivo(pNohArvore raiz, void *min, void *max, FuncaoComparacao fc) {
    if (raiz == NULL)
        return 1;

    if ((min != NULL && fc(raiz->info, min) <= 0) || 
        (max != NULL && fc(raiz->info, max) >= 0))
        return 0;

    return isABBrecursivo(raiz->esquerda, min, raiz->info, fc) &&
           isABBrecursivo(raiz->direita, raiz->info, max, fc);
}

int isABB(pDArvore arvore, void *min, void *max, FuncaoComparacao fc) {
    return isABBrecursivo(arvore->raiz, min, max, fc);
}

#endif
