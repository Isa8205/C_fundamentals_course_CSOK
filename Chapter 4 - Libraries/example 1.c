#include "lib/mathutils.h"
#include <stdio.h>

int function(void);
int main(void) {
  int numbers[7] = {7, 4, 7, 9, 4, 7, 13};

  printf("The median is: %d", mode(numbers, 7));

  return 156;
}
