/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** compare_c
*/

#include "string.h"

int compare_c(const string_t *this, const char *str)
{
    if (this->str == NULL || str == NULL) {
        return -1;
    }
    return strcmp(this->str, str);
}
