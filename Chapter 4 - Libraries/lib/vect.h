#ifndef VECT_H
#define VECT_H
#include <stddef.h>

  typedef struct {
    int *data;
    size_t len;
    size_t cap;
  } Vec;

  void vec_init(Vec *v);
  int vec_push(Vec *v, int value);
  int vec_pop(Vec *v, int *out);
  int *vec_get(Vec *v, size_t i);
  void vec_free(Vec *v);
#endif
