/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** compare_s
*/

#include "string.h"

int compare_s(const string_t *this, const string_t *str)
{
    if (this->str == NULL || str->str == NULL) {
        return -1;
    }
    return strcmp(this->str, str->str);
}
