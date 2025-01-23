/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** string_init
*/

#include "string.h"


void string_init_2(string_t *this, const char *s)
{
    this->find_c = &find_c;
    this->find_s = &find_s;
    this->to_int = &to_int;
    this->split_c = &split_c;
    this->split_s = &split_s;
    this->print = &print;
    this->join_c = &join_c;
    this->join_s = &join_s;
    this->substr = &substr;
}

void string_init(string_t *this, const char *s)
{
    if (this == NULL)
        return;
    if (s != NULL) {
        this->str = strdup(s);
    } else {
        this->str = NULL;
    }
    this->at = &at;
    this->assign_c = &assign_c;
    this->assign_s = &assign_s;
    this->append_c = &append_c;
    this->append_s = &append_s;
    this->length = &length;
    this->compare_c = &compare_c;
    this->compare_s = &compare_s;
    this->copy = &copy;
    this->clear = &clear;
    this->c_str = &c_str;
    this->empty = &empty;
    string_init_2(this, s);
}
