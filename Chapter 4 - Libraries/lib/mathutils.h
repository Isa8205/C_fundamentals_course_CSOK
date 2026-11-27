#ifndef MATHUTILS_H // <---- Header guard.
#define MATHUTILS_H

// Constants
#include <stddef.h>
#define PI 3.14159

int add(int num1, int num2);
int subtract(int num1, int num2);

// Statistics
int *sort(int *nums, size_t len);
double mean(int *nums, size_t len);
double median(int *nums, size_t len);
int mode(int *nums, size_t len);

#endif
