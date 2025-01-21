/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** at
*/

#include "../../include/string.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char at(const string_t *this, size_t pos)
{
    int size = strlen(this->str);

    if (size < (pos - 1)) {
        return -1;
    }
    return this->str[pos];
}
