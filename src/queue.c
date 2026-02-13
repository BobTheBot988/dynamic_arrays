#include "queue.h"

short is_empty(Queue *q) {
  if (q == NULL) {
    return -1;
  }
  return q->items == NULL || q->count == 0 || q->capacity == 0;
}

short is_full(Queue *q) {
  if (q == NULL) {
    return -1;
  }
  return q->items != NULL && q->count == q->capacity;
}
