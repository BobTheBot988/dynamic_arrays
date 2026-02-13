#ifndef INCLUDEdynarr_h
#define INCLUDEdynarr_h
#include <stdlib.h>

typedef struct {
  float *items;
  size_t count;
  size_t capacity;
} Numbers;

#define da_append(xs, x)                                                       \
  do {                                                                         \
    if (xs.count >= xs.capacity) {                                             \
      if (xs.capacity == 0)                                                    \
        xs.capacity = 256;                                                     \
      else                                                                     \
        xs.capacity *= 2;                                                      \
      xs.items = realloc(xs.items, xs.capacity * sizeof(*xs.items));           \
    }                                                                          \
    xs.items[xs.count++] = x;                                                  \
  } while (0);

#define da_clear(xs)                                                           \
  do {                                                                         \
    if (xs.items == NULL)                                                      \
      break;                                                                   \
    free(xs.items);                                                            \
  } while (0);
#endif // INCLUDEdynarr_h
