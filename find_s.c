/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** find_s
*/

#include "string.h"

int find_s(const string_t *this, const string_t *str, size_t pos)
{
    int this_len = strlen(this->str);
    int str_len = strlen(str->str);
    int j;

    if (this == NULL || str == NULL || pos >= strlen(this->str))
        return -1;
    for (int i = pos; i <= this_len - str_len; i++) {
        j = 0;
        while (j < str_len && this->str[i + j] == str->str[j]) {
            j++;
        }
        if (j == str_len) {
            return i;
        }
    }
    return -1;
}
