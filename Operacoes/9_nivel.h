#ifndef NIVEL_ARVORE_BINARIA_H
#define NIVEL_ARVORE_BINARIA_H

int nivelRecursivo(pNohArvore raiz, void *info, FuncaoComparacao fc) {
  //caso base  
  if (raiz == NULL)
    return 0;
    
  if (fc(raiz->info, info) == 0)
      return 1;
  
  //caso recursivo
  if (fc(info, raiz->info) < 0) {
      return 1 + nivelRecursivo(raiz->esquerda, info, fc);
  } else {
      return 1 + nivelRecursivo(raiz->direita, info, fc);
  }
  return 0;
}

int nivel(pDArvore arvore, void *info, FuncaoComparacao fc){
  return nivelRecursivo(arvore->raiz, info, fc);
}

#endif







