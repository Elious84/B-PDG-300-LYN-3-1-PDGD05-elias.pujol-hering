/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "string.h"

void assign_s(string_t *this, const string_t *str)
{
    if (this == NULL || str == NULL) {
        return;
    }
    if (this->str != NULL) {
        free(this->str);
        this->str = NULL;
    }
    this->str = strdup(str->str);
}
