/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** compare_c
*/

#include "string.h"
#include <stdlib.h>
#include <string.h>

size_t copy(const string_t *this, char *s, size_t n, size_t pos)
{
    size_t size_this = strlen(this->str);
    size_t count;
    int len;

    if (size_this <= pos)
        return 0;
    len = strlen(this->str + pos);
    if (len > n) {
        len = n;
    }
    count = 0;
    while (count < n && this->str[pos + count] != '\0') {
        s[count] = this->str[pos + count];
        count++;
    }
    return (len < n) ? (len + 1) : len;
}
