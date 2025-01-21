/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "../../include/string.h"
#include <string.h>
#include <threads.h>

void append_c(string_t *this, const char *ap)
{
    this->str = strcat(this->str, ap);
}
