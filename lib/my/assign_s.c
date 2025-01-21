/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "../../include/string.h"
#include <stdlib.h>
#include <string.h>

void assign_s(string_t *this, const string_t *str)
{
    free(this->str);
    this->str = NULL;
    if (str->str) {
        this->str = strdup(str->str);
    }
}
