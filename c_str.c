/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** c_str
*/

#include "string.h"

const char *c_str(const string_t *this)
{
    if (this == NULL) {
        return NULL;
    }
    return this->str;
}
