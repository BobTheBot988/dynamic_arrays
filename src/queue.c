#include "queue.h"

short is_empty(Queue *q) {
  return q->items == NULL || q->count == 0 || q->capacity == 0;
}
