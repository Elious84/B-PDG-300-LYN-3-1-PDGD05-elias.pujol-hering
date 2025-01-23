/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** join_c
*/

#include "string.h"
#include <stdlib.h>
#include <string.h>

char *join_s_2(size_t total_len, char delim, const string_t *const *array,
    size_t array_len)
{
    char *result = malloc(total_len + 1);
    size_t len;

    if (!result) {
        return NULL;
    }
    result[0] = '\0';
    for (size_t i = 0; i < array_len; i++) {
        strcat(result, array[i]->str);
        if (i < array_len - 1) {
            len = strlen(result);
            result[len] = delim;
            result[len + 1] = '\0';
        }
    }
    return result;
}

void join_s(string_t *this, char delim, const string_t *const *array)
{
    size_t total_len = 0;
    size_t delim_len = 1;
    size_t array_len = 0;
    char *result;

    if (this == NULL || array == NULL) {
        return;
    }
    for (size_t i = 0; array[i] != NULL; i++) {
        total_len += strlen(array[i]->str);
        array_len++;
    }
    total_len += (array_len > 0 ? (array_len - 1) * delim_len : 0);
    result = join_s_2(total_len, delim, array, array_len);
    if (result == NULL)
        return;
    free(this->str);
    this->str = result;
}
