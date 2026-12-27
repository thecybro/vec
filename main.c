#include<assert.h>
#include "vec.h"

int main() {
    Vec v;
    vec_init(&v);

    for (int i = 0; i < 100; i++) {
        if (vec_push(&v, i) != 0) return 1;
    }

    int x;
    assert(vec_get(&v, 40, &x) == 0 && x == 40);
    assert(vec_get(&v, 100, &x) == -1);

    vec_free(&v);
    
    return 0;
}