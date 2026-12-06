#pragma once
#include <stdatomic.h>
#include <stddef.h>

typedef struct {
    char *value;
    size_t len;
} string_t;

string_t newstring(const char *val);
void     freestring(string_t *str);
int      string_isokay(string_t* str);
void     string_resize(string_t *str, size_t len);
void     string_copy(string_t *str, const char *s);
void     string_rewrite(string_t *str, char *val);
void     string_rewrite_alloc(string_t *str, const char *val);
int      string_compare(string_t *str, const char *s);
char*    string_slicing(string_t *str, size_t start, size_t end);
int      string_starts_with(string_t *str, const char *s);
int      string_ends_with(string_t *str, const char *s);
void     string_cat(string_t *str, const char *s);
void     string_lstrip(string_t *str);
void     string_rstrip(string_t *str);
void     string_strip(string_t *str);
size_t   string_find(string_t *str, const char *s);
size_t   string_find_last(string_t *str, const char *s);
