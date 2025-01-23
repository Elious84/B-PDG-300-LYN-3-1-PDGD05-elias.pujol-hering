/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD05-elias.pujol-hering
** File description:
** string
*/

#ifndef STRING_H
    #define STRING_H
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <threads.h>

typedef struct string_t {
    char *str;
    void (*assign_c)(struct string_t *, const char *);
    void (*assign_s)(struct string_t *, const struct string_t *);
    void (*append_s)(struct string_t *, const struct string_t *);
    void (*append_c)(struct string_t *, const char *);
    void (*clear)(struct string_t *);
    char (*at)(const struct string_t *, size_t);
    int (*length)(const struct string_t *);
    int (*compare_s)(const struct string_t *, const struct string_t *);
    int (*compare_c)(const struct string_t *, const char *);
    const char *(*c_str)(const struct string_t *);
    size_t (*copy)(const struct string_t *, char *, size_t, size_t);
    int (*empty)(const struct string_t *);
    int (*find_c)(const struct string_t *, const char *, size_t);
    int (*find_s)(const struct string_t *, const struct string_t *, size_t);
    void (*insert_c)(struct string_t *, size_t, const char *);
    void (*insert_s)(struct string_t *, size_t, const struct string_t *);
    int (*to_int)(const struct string_t *);
    char **(*split_c)(const struct string_t *, char);
    struct string_t **(*split_s)(const struct string_t *, char);
    void (*print)(const struct string_t *);
    struct string_t *(*substr)(const struct string_t *, int, int);
    void (*join_c)(struct string_t *, char, const char *const *array);
    void (
        *join_s)(struct string_t *, char, const struct string_t *const *array);
} string_t;

void string_init(string_t *this, const char *s);
void string_destroy(string_t *this);

void assign_s(string_t *this, const string_t *str);
void assign_c(string_t *this, const char *s);

const char *c_str(const string_t *this);

void clear(string_t *this);

void append_s(string_t *this, const string_t *ap);
void append_c(string_t *this, const char *ap);

char at(const string_t *this, size_t pos);

int length(const string_t *this);

int compare_s(const string_t *this, const string_t *str);
int compare_c(const string_t *this, const char *str);

size_t copy(const string_t *this, char *s, size_t n, size_t pos);

const char *c_str(const string_t *this);

int empty(const string_t *this);

int find_c(const string_t *this, const char *str, size_t pos);
int find_s(const string_t *this, const string_t *str, size_t pos);

void insert_c(string_t *this, size_t pos, const char *str);
void insert_s(string_t *this, size_t pos, const string_t *str);

int to_int(const string_t *this);

char **split_c(const string_t *this, char separator);
string_t **split_s(const string_t *this, char separator);

void print(const string_t *this);

void join_c(string_t *this, char delim, const char *const *array);
void join_s(string_t *this, char delim, const string_t *const *array);

string_t *substr(const string_t *this, int offset, int length);

#endif
