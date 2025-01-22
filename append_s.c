/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "string.h"


void append_c(string_t *this, const char *ap)
{
    size_t len_this;
    size_t len_ap;
    char *new_str;

    if (this == NULL || ap == NULL)
        return;
    if (this->str != NULL)
        len_this = strlen(this->str);
    else
        len_this = 0;
    len_ap = strlen(ap);
    new_str = malloc((len_this + len_ap + 1) * sizeof(char));
    if (this->str != NULL)
        strcpy(new_str, this->str);
    else
        new_str[0] = '\0';
    strcat(new_str, ap);
    free(this->str);
    this->str = new_str;
}
