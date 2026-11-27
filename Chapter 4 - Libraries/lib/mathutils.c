#include "mathutils.h"
#include <math.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

int add(int num1, int num2) {
  return num1 + num2;
}

/*
 * Takes two numbers, num1 and num2.
 * It then subtracts num2 from num1
 * */
int subtract(int num1, int num2) {
  return num1 - num2;
}

// Statistics

/*
 * The function uses bubble sort algorithim.
 * The result is placed in heap memory so remember to free()
 * */
int *sort(int *nums, size_t len) {
  int *new_nums = (int *)malloc(sizeof(int) * len);
  memcpy(new_nums, nums, sizeof(int) * len);

  int swapped = 0;

  for (;;) {
    swapped = 0;

    for (int i = 0; i < len - 1; i++) {
      int num1 = new_nums[i];
      int num2 = new_nums[i+1];

      if (num1 > num2) {
        new_nums[i+1] = num1;
        new_nums[i] = num2;
        swapped = 1;
      }
    }

    if (!swapped) break;
  }

  return new_nums;
}

/*
 * Takes the pointer to the first element in the array and the array len.
 * NOTE: The array length is required since normal length calculation cannot be performed on an array
 * that has been passed to a function as a pointer.
 * For more info check out https://www.geeksforgeeks.org/cpp/array-decay-in-c/
 * */
double mean(int *nums, size_t len) {
  int total = 0;

  for (size_t i = 0; i < len; i++) {
    total += nums[i];
  }

  if (len == 0) return 0; // <---- Avoiding divide by zero errors

  return total / len;
}

double median(int *nums, size_t len) {
  int *sorted_nums = sort(nums, len);
  double result;


  if (len % 2 == 0) {
    int i = len / 2;
    int j = i + 1;

    double average = (sorted_nums[i] + sorted_nums[j]) / 2;
    result = average;
  } else {
    int i = ceil(len / 2);

    result =  sorted_nums[i];
  }

  free(sorted_nums);
  return result;
}

int mode(int *nums, size_t len) {
  int *sorted_nums = sort(nums, len);
  int result;
  int highest_count = 0;
  int i = 0;

  while (i < len) {
    int digit = sorted_nums[i];
    int curr_count = 0;

    while (sorted_nums[i] == digit) {
      curr_count++;
      i++;
    }

    if (curr_count > highest_count) {
      highest_count = curr_count;
      result = digit;
    }
  }

  free(sorted_nums);
  return result;
}
