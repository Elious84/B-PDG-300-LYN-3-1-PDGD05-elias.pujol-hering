/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** compare_c
*/

#include "string.h"

size_t copy(const string_t *this, char *s, size_t n, size_t pos)
{
    int size_this = strlen(this->str);
    int size_s = strlen(s);

    if (((size_this - pos) < n) || pos) {
        return 0;
    }
}