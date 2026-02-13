// #include "dyn_arr.h"
#include "queue.h"
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int main(void) {
  // Numbers n = {0};
  Queue q = {0};
  for (size_t i = 0; i < SIZE; i++) {
    q_enqueue(q, i);
  }
  for (size_t i = 0; i < SIZE; i++) {
    printf("var = %d\n", q.items[i]);
  }
  q_clear(q);
  printf("Cleared the array");

  return EXIT_SUCCESS;
}
