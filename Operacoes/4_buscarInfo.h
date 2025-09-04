#ifndef BUSCAR_INFO_H
#define BUSCAR_INFO_H

int buscarInfoRecursivo (pNohArvore raiz, void *info, FuncaoComparacao pfc)
{
    //caso base
    if(raiz == NULL)
        return 0;

    if(pfc(info, raiz->info) == 0)
        return 1;

    //caso recursivo
    if (pfc(info, raiz->info) > 0)
        return buscarInfoRecursivo(raiz->direita, info, pfc);
    else
        return buscarInfoRecursivo(raiz->esquerda, info, pfc);
}

/* ----------------------------------------------------------*/
int buscarInfo (pDArvore arvore, void *info, FuncaoComparacao pfc)
{
    if (arvore == NULL || arvore->raiz == NULL)
        return 0;
    return buscarInfoRecursivo(arvore->raiz, info, pfc);
}

#endif

