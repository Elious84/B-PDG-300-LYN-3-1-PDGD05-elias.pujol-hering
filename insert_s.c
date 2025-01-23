/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** insert_s
*/

#include "string.h"
#include <stdlib.h>

void insert_s(string_t *this, size_t pos, const string_t *str)
{
    size_t str_len;
    size_t this_len;
    char *new_str;

    if (this == NULL || str == NULL || str->str == NULL)
        return;
    str_len = strlen(str->str);
    this_len = strlen(this->str);
    if (pos > this_len)
        pos = this_len;
    new_str = (char *) malloc(this_len + str_len + 1);
    if (new_str == NULL)
        return;
    strncpy(new_str, this->str, pos);
    strcpy(new_str + pos, str->str);
    strcpy(new_str + pos + str_len, this->str + pos);
    free(this->str);
    this->str = new_str;
}
