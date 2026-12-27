#include<stdlib.h>
#include "vec.h"

void vec_init(Vec *v) {
    v->data = NULL;
    v->len = 0;
    v->cap = 0;
}

int vec_push(Vec *v, int value) {
    /* We gotta check if the cap has been reached,
     * if yes, we must grow it
     */
    if (v->len >= v->cap) {
        /* Make it 4 if cap is 0 (meaning just initialized) 
         * or if it's not 0, double it
         */
        size_t new_cap = v->cap ? v->cap * 2 : 4;
        /* Reallocate more memory with previous data
         * but make the total size `new_cap` this time
         */
        int *tmp = realloc(v->data, new_cap * sizeof *tmp);
        /* We couldn't reallocate more memory to it */
        if (!tmp) return -1; // Failed
        /* Write the new cap to the old cap field */
        v->cap = new_cap;
        /* Write the newly allocated memory to the data field
         * Note that this contains old data + more memory block
         * but the given value that we are supposed to write isn't
         * written yet
         */
        v->data = tmp;
    }

    /* We are sure that there's enough room
     * So write the given value to the array
     * cuz we already have a pointer to it (v->data)
     *
     * This first writes value to the current length,
     * then increases it by 1; indicating we have
     * written one new value to data field
     */
    v->data[v->len++] = value;
    return 0;
}

int vec_get(const Vec *v, size_t index, int *out) {
    /* We can't accept an index which is over the
     * len of the current vector
     */
    if (index >= v->len) return -1;
    /* Get value at index from the data of the vector and
     * write it to the out field, which the callers can use
     * to get the value
     */
    *out = v->data[index];
    return 0;
}

void vec_free(Vec *v) {
    free(v->data);
    vec_init(v);
}