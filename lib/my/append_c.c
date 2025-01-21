/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** assign_s
*/

#include "../../include/string.h"
#include <string.h>
#include <threads.h>

void append_s(string_t *this, const string_t *ap)
{
    this->str = strcat(this->str, ap->str);
}
