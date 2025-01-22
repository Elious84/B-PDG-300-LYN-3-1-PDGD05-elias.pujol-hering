/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** at
*/

#include "string.h"

void clear(string_t *this)
{
    if (this == NULL) {
        return;
    }
    string_destroy(this);
    this->str = NULL;
}
