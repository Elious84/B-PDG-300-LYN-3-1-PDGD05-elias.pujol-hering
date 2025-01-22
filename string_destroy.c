/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** string_destroy
*/

#include "string.h"

void string_destroy(string_t *this)
{
    if (this->str != NULL) {
        free(this->str);
        this->str = NULL;
    }
}
