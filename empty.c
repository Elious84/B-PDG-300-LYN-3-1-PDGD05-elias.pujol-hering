/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** empty
*/

#include "string.h"

int empty(const string_t *this)
{
    if (this == NULL) {
        return 1;
    }
    if (this->str == NULL || this->str[0] == '\0') {
        return 1;
    }
    return 0;
}
