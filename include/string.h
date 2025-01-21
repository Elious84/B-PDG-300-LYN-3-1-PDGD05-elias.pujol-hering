/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** string
*/

#ifndef STRING_H
    #define STRING_H

    #include <stdbool.h>
    #include <stddef.h>

typedef struct string_t {
    char *str;
    void (*assign_c)(struct string_t *, const char *);
    void (*assign_s)(struct string_t *, const struct string_t *);
    void (*append_s)(struct string_t *, const struct string_t *);
    void (*append_c)(struct string_t *, const char *);
    void (*clear)(struct string_t *);
    char (*at)(const struct string_t *, size_t);
} string_t;

void string_init(string_t *this, const char *s);
void string_destroy(string_t *this);

void assign_s(string_t *this, const string_t *str);
void assign_c(string_t *this, const char *s);

void clear(string_t *this);

void append_s(string_t *this, const string_t *ap);
void append_c(string_t *this, const char *ap);

char at(const string_t *this, size_t pos);

#endif
