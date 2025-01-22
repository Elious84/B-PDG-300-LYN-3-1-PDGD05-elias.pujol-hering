/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** insert_c
*/

#include "string.h"

void insert_c(string_t *this, size_t pos, const char *str)
{
    char *new_str;
    size_t str_len = strlen(str);
    size_t this_len = strlen(this->str);

    if (this == NULL || str == NULL)
        return;
    if (pos > this_len)
        pos = this_len;
    new_str = (char *) malloc(this_len + str_len + 1);
    if (new_str == NULL)
        return;
    strncpy(new_str, this->str, pos);
    strcpy(new_str + pos, str);
    strcpy(new_str + pos + str_len, this->str + pos);
    free(this->str);
    this->str = new_str;
}
