#ifndef ARV_IGUAIS
#define ARV_IGUAIS

int iguaisRecursivo (pNohArvore raiz1, pNohArvore raiz2, FuncaoComparacao fc) {
    //caso base
    if (raiz1 == NULL && raiz2 == NULL)
        return 1;

    if (raiz1 == NULL || raiz2 == NULL)
        return 0;
    int tmp = fc(raiz1->info, raiz2->info);
    if( tmp < 0 || tmp > 0)
        return 0;
    
    //caso recursivo
    return iguaisRecursivo (raiz1->esquerda, raiz2->esquerda, fc) && iguaisRecursivo(raiz1->direita, raiz2->direita, fc);
}

int iguais (pDArvore arvore1, pDArvore arvore2, FuncaoComparacao fc){
    return iguaisRecursivo(arvore1->raiz, arvore2->raiz, fc);
}

#endif