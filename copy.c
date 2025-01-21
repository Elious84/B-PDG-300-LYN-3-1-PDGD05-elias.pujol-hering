/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** compare_c
*/

#include "string.h"
#include <stdlib.h>

size_t copy(const string_t *this, char *s, size_t n, size_t pos)
{
    int size_this = strlen(this->str);
    int size_s = strlen(s);
    char *temp = malloc(n *(sizeof( char *)));
    int count = 0;

    if (((size_this - pos) < n) || size_this - 1 < pos) {
        return 0;
    }
    for (int i = 0; i < n && this->str[pos + i] != '\0'; i++) {
        temp[i] = this->str[pos + i];
        count++;
    }
    return count;
}