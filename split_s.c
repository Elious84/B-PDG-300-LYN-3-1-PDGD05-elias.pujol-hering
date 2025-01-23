/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** split_s
*/

#include "split.h"
#include "string.h"
#include <stdlib.h>
#include <string.h>

int allocate_and_copy_substring(string_t **result, size_t index,
    const char *source, size_t length)
{
    result[index] = malloc(sizeof(string_t));
    if (!result[index])
        return 0;
    result[index]->str = malloc(length + 1);
    if (!result[index]->str)
        return 0;
    memcpy(result[index]->str, source, length);
    result[index]->str[length] = '\0';
    return 1;
}

string_t **split_s_4(const string_t *this, l_t *s, string_t **result)
{
    size_t length = s->end - s->start;

    if (!allocate_and_copy_substring(result, s->index, &this->str[s->start],
            length)) {
        free(result);
        return NULL;
    }
    s->index++;
    s->start = s->end + 1;
    return result;
}

string_t **split_s_5(const string_t *this, l_t *s, string_t **result,
    char separator)
{
    if (this->str[s->end] == separator || this->str[s->end] == '\0') {
        result = split_s_4(this, s, result);
        if (result == NULL) {
            return NULL;
        }
    }
    s->end++;
}

string_t **split_s_2(const string_t *this, char separator, l_t *s)
{
    string_t **result = malloc(sizeof(string_t *) * (s->count + 1));

    s->start = 0;
    s->end = 0;
    s->index = 0;
    if (!result)
        return NULL;
    while (s->end <= s->size_this) {
        split_s_5(this, s, result, separator);
    }
    result[s->index] = NULL;
    return result;
}

string_t **split_s(const string_t *this, char separator)
{
    l_t *s = malloc(sizeof(l_t));

    s->count = 1;
    s->size_this = strlen(this->str);
    for (size_t i = 0; i < s->size_this; i++)
        if (this->str[i] == separator)
            s->count++;
    return split_s_2(this, separator, s);
}
