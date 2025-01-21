/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** at
*/

#include "../../include/string.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void clear(string_t *this)
{
    string_destroy(this);
    this->str = NULL;
}
