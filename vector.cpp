#include"Vector.h"
#include<cstring>
#include <cstdlib>

// Function 01
int create(struct Vector *vector, int elementsize) {
    if (vector == NULL or elementsize <= 0)  return 0;

    vector -> data = NULL;
    vector -> size = 0;
    vector -> capacity = 0;
    vector -> elementsize = elementsize;
    return 1;
}

// Function 02
int grow(struct Vector *vector){
    int new_capacity;

    if (vector -> capacity == 0 ) new_capacity = 2;
    else new_capacity = vector -> capacity * 2;

    void *new_data = realloc(vector -> data, new_capacity * vector -> elementsize);

    if (new_data == NULL)  return 0;

    vector -> data = new_data;
    vector -> capacity = new_capacity;
    return 1;
}

// Function 03
int push(struct Vector *vector, void *element) {

    if (vector == NULL or element == NULL)  return 0;

    if (vector -> size >= vector -> capacity) {
        if (grow(vector) == 0)  return 0;
    }
    char *destiny = (char *) vector -> data;
    destiny = destiny + (vector -> size * vector -> elementsize);
    memcpy(destiny, element, vector -> elementsize);
    vector -> size++;
    return 1;
}

// Function 04
void destroy(struct Vector *vector) {
    if (vector == NULL) return;

    free(vector -> data);
    vector -> data = NULL;
    vector -> size = 0;
    vector -> capacity = 0;
    vector -> elementsize = 0;
}
