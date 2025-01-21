/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** string_destroy
*/

#include "../../include/string.h"
#include <stdlib.h>

void string_destroy(string_t *this)
{
    this->str = NULL;
    free(this->str);
}
