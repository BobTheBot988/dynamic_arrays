#include "dyn_arr.h"
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int main(void) {
  Numbers n = {0};

  for (size_t i = 0; i < SIZE; i++) {
    da_append(n, i);
  }
  for (size_t i = 0; i < SIZE; i++) {
    printf("var = %f\n", n.items[i]);
  }
  da_clear(n);
  printf("Cleared the array");

  return EXIT_SUCCESS;
}
