/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** print
*/

#include "string.h"

void print(const string_t *this)
{
    if (this == NULL || this->str == NULL) {
        return;
    }
    printf("%s\n", this->str);
}
