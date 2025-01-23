/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** substr
*/

#include "string.h"
#include <stdlib.h>
#include <string.h>

void substr_2(int *offset, int *length, int str_len)
{
    if (*offset < 0)
        *offset = str_len + *offset;
    if (*length < 0) {
        *length = -* length;
        *offset -= *length;
    }
    if (*offset < 0)
        *offset = 0;
    if (*offset + *length > str_len)
        *length = str_len - *offset;
}

string_t *substr(const string_t *this, int offset, int length)
{
    string_t *new_str;
    int str_len;

    if (!this || !this->str || length == 0)
        return NULL;
    str_len = strlen(this->str);
    substr_2(&offset, &length, str_len);
    if (offset >= str_len || length <= 0)
        return NULL;
    new_str = malloc(sizeof(string_t));
    if (!new_str)
        return NULL;
    new_str->str = malloc(length + 1);
    if (!new_str->str) {
        free(new_str);
        return NULL;
    }
    strncpy(new_str->str, this->str + offset, length);
    new_str->str[length] = '\0';
    return new_str;
}
