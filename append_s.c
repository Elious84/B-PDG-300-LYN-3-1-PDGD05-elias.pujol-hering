/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "string.h"

void append_c(string_t *this, const char *ap)
{
    this->str = strcat(this->str, ap);
}
