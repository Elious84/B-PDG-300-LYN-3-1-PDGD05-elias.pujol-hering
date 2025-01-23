/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** split_c
*/

#include "string.h"

char **split_c_2(const string_t *this, char separator, size_t count,
    size_t size_this)
{
    size_t start = 0;
    size_t end = 0;
    size_t index = 0;
    char **result = malloc((count + 1) * sizeof(char *));
    size_t length;

    while (end <= size_this) {
        if (this->str[end] == separator || this->str[end] == '\0') {
            length = end - start;
            result[index] = malloc(length + 1);
            memcpy(result[index], &this->str[start], length);
            result[index][length] = '\0';
            index++;
            start = end + 1;
        }
        end++;
    }
    result[index] = NULL;
    return result;
}

char **split_c(const string_t *this, char separator)
{
    size_t count = 1;
    char **result;
    size_t start = 0;
    size_t end = 0;
    size_t index = 0;
    size_t size_this = strlen(this->str);

    for (size_t i = 0; i < size_this; i++) {
        if (this->str[i] == separator) {
            count++;
        }
    }
    return split_c_2(this, separator, count, size_this);
}
