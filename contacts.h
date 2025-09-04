//
// Created by Evandro on 04/09/2025.
//
// Isso é uma "guarda de inclusão", uma boa prática para evitar erros
// se o arquivo for incluído mais de uma vez na compilação.
#ifndef CONTACTS_H
#define CONTACTS_H

// Incluímos stdio.h aqui porque a função vai usar FILE,
// que é definido nesta biblioteca.
#include <stdio.h>

// --- Protótipos das Funções ---
// Esta é a declaração, o "item do menu".
// Note o ponto e vírgula no final e a ausência do corpo da função (chaves {}).
void addCont(void);
void searchCont(void); // Já pode deixar os outros protótipos aqui também
void editCont(void);
void delCont(void);

#endif //CONTACTS_H
