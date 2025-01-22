/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** find_c
*/

#include "string.h"

int find_c(const string_t *this, const char *str, size_t pos)
{
    size_t size_this = strlen(this->str);
    size_t size_str = strlen(str);

    if (size_this < pos || size_str == 0) {
        return -1;
    }
    for (size_t i = pos; i <= size_this - size_str; i++) {
        if (strncmp(&this->str[i], str, size_str) == 0) {
            return i;
        }
    }
    return -1;
}
