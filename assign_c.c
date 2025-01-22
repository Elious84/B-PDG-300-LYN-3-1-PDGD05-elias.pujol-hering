/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_c
*/

#include "string.h"


void assign_c(string_t *this, const char *s)
{
    if (this == NULL) {
        return;
    }
    if (this->str != NULL) {
        free(this->str);
        this->str = NULL;
    }
    if (s != NULL) {
        this->str = strdup(s);
    }
}
