#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include "vect.h"

void vec_init(Vec *v) {
  v->data = NULL;
  v->len = 0;
  v->cap = 0;
}

/*
 * Returns a `-1` in case of failure
 * */
int vec_push(Vec *v, int value) {
  if (v->len == v->cap) {
    size_t new_cap = v->cap ? v->cap * 2 : 4;
    int *p = realloc(v->data, new_cap * sizeof(*p));

    if (!p) return -1;

    v->data = p;
    v->cap = new_cap;
  }

  v->data[v->len++] = value;
  return 0;
}

int vec_pop(Vec *v, int *out) {
  if (v->len == 0) return -1;

  *out = v->data[--v->len];
  return 0;
}

int *vec_get(Vec *v, size_t i) {
  if (i >= v->len) {
    printf("[Warning] - Attempted to perform an out of bounds read");
    return NULL;
  }

  return &v->data[i];
}

void vec_free(Vec *v) {
  free(v->data);
  v->data = NULL;
  v->cap = 0;
  v->len = 0;
}
