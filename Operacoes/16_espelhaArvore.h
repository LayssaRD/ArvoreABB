#ifndef     ESPELHA_ARV
#define     ESPELHA_ARV

pNohArvore espelhoRecursivo(pNohArvore raiz) {
    if (raiz == NULL)
        return 0;
    
    pNohArvore temp = raiz->esquerda;
    raiz->esquerda = raiz->direita;
    raiz->direita = temp;

    espelhoRecursivo(raiz->direita);
    espelhoRecursivo(raiz->esquerda);
}

void espelho (pDArvore arvore) {
    espelhoRecursivo(arvore->raiz);
}

#endif