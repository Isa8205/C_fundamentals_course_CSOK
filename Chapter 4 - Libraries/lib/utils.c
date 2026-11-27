#include "utils.h"
#include <stdio.h>

void print_int_arr(int *arr) {
  printf("[ ");
  while (*arr) {
    printf("%d, ", *arr);
    arr++;
  }
  printf("]\n");
}
