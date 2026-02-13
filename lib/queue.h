#ifndef INCLUDElibqueuequeue_h
#define INCLUDElibqueuequeue_h
#include <stdlib.h>

typedef struct {
  int *items;
  size_t count;
  size_t capacity;
} Queue;

#define q_enqueue(q, el)                                                       \
  do {                                                                         \
    if (q.count >= q.capacity) {                                               \
      if (q.capacity == 0)                                                     \
        q.capacity = 256;                                                      \
      else                                                                     \
        q.capacity *= 2;                                                       \
      q.items = realloc(q.items, q.capacity * sizeof(*q.items));               \
      q.items[q.count++] = el;                                                 \
    }                                                                          \
  } while (0);

#define q_dequeue(type, q)                                                     \
  do {                                                                         \
    if (q.count == 0) {                                                        \
      break;                                                                   \
    }                                                                          \
    type first = q.items[0];                                                   \
    q.items = q.items + 1;                                                     \
    q.count -= 1;                                                              \
  } while (0);

#define q_peek(q)                                                              \
  do {                                                                         \
    type *head = q.items;                                                      \
  } while (0);

#define q_clear(q)                                                             \
  do {                                                                         \
    if (q.items == NULL)                                                       \
      break;                                                                   \
    free(q.items);                                                             \
  } while (0);

short is_empty(Queue *q);
short is_full(Queue *q);

#endif // INCLUDElibqueuequeue_h
