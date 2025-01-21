/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** at
*/

#include "string.h"

int length(const string_t *this)
{
    int a = 0;
    if (this->str == NULL) {
        return a;
    }
    a = strlen(this->str);
    return a;
}
