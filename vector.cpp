#include"vector.h"

#include <cstdlib>
#include<cstlib>

int vector_create(struct Vector *vector, int elementsize) {
    if (vector == NULL or elementsize <= 0){
        return 0;
    }
    vector -> data = NULL;
    vector -> size = 0;
    vector -> capacity = 0;
    vector -> elementsize = elementsize;
    return 1;
}

int vector_grow(struct Vector *vector){
    int new_capacity;

    if (v -> capacity == 0 ) {
        new_capacity = 2;
    }

    else {
        new_capacity = v -> capacity * 2;
    }

    void *new_data = realloc(vector -> data, new_capacity * v -> elementsize);

    if (new_data == NULL) {
        return 0;
    }
    vector -> data = new_data;
    vector -> capacity = new_capacity;
    return 1;
}
