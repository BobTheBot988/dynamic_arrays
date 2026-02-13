#ifndef INCLUDElibqueuequeue_h
#define INCLUDElibqueuequeue_h
#include <stdlib.h>

typedef struct queue {
  void *items;
  size_t count;
  size_t capacity;
} Queue;

#define q_enqueue(q, el)                                                       \
  do {                                                                         \
    if () {                                                                    \
      if (q.capacity == 0)                                                     \
        q.capacity = 256;                                                      \
      else                                                                     \
        q.capacity *= 2;                                                       \
      q = realloc(q, q.capacity * sizeof(q.sizeof(*items)));                   \
      q[q.count] = el;                                                         \
      q.count += 1;                                                            \
    }                                                                          \
    \                                                                          \
  } while (0);

#define q_dequeue(type, q)                                                     \
  do {                                                                         \
    if (q.count == 0) {                                                        \
      return NULL;                                                             \
    }                                                                          \
    type *first = q.items[0];                                                  \
    q.items = q.items + 1;                                                     \
    q.count -= 1;                                                              \
  } while (0);

#define q_peek(q)                                                              \
  do {                                                                         \
    type *item = q.items[0];                                                   \
  } while (0);

#define q_clear(q)                                                             \
  do {                                                                         \
    if (q.items == NULL)                                                       \
      return;                                                                  \
    free(q.items);                                                             \
  } while (0);

short is_empty(Queue *q);

#endif // INCLUDElibqueuequeue_h
