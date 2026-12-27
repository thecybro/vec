#ifndef VEC_H
#define VEC_H

#include<stddef.h>

typedef struct {
    int *data;
    size_t len, cap;
} Vec;

/* Creates an empty vector */
void vec_init(Vec *v);

/* Pushes the value to the vector (grows if len == cap) */
int vec_push(Vec *v, int value);

/* Writes the data at index to out 
 * which callers can use to get the data
 */
int vec_get(const Vec *v, size_t index, int *out);

/* Frees the vector and its memory */
void vec_free(Vec *v);

#endif