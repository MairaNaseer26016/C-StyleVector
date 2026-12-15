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

// Function 05
int pop(struct Vector *vector, void *output) {
    if (vector == NULL or output == NULL)  return 0;
    if (vector -> size == 0)  return 0;

    char *source = (char *) vector -> data;
    source = source + ((vector -> size - 1) * vector -> elementsize);
    memcpy(output, source, vector -> elementsize);
    vector -> size--;
    return 1;
}

// Function 06
int get(struct Vector *vector, int index, void *output) {
    if (vector == NULL or output == NULL)  return 0;
    if (index < 0 or index >= vector -> size)  return 0;

    char *source = (char *) vector -> data;
    source = source + (index * vector -> elementsize);
    memcpy(output, source, vector -> elementsize);
    return 1;
}

// Function 07
int set(struct Vector *vector, int index, void *element) {
    if (vector == NULL or element == NULL)  return 0;
    if (index < 0 or index >= vector -> size)  return 0;

    char *destiny = (char *) vector -> data;
    destiny = destiny + (index * vector -> elementsize);
    memcpy(destiny, element, vector -> elementsize);
    return 1;
}

// Function 08
int insert(struct Vector *vector, int index, void *element) {
    if (vector == NULL or element == NULL)  return 0;
    if (index < 0 or index >= vector -> size)  return 0;
    if (vector -> size == vector -> capacity) {
        if (grow(vector) == 0)  return 0;
    }
    char *destiny = (char *) vector -> data;

    memmove(
        destiny + ((index + 1) * vector -> elementsize),
        destiny + (index * vector -> elementsize),
        (vector -> size - index) * vector -> elementsize
        );

    memcpy(
        destiny + (index * vector -> elementsize),
        element,
        vector -> elementsize
        );

    vector -> size++;
    return 1;
}

// Function 09
int remove(struct Vector *vector, int index) {
    if (vector == NULL)  return 0;
    if (index < 0 or index >= vector -> size)  return 0;

    char *destiny = (char *) vector -> data;

    memmove(
      destiny + (index * vector -> elementsize),
      destiny + (index + 1) * vector -> elementsize,
      (vector -> size - index - 1) * vector -> elementsize
    );
    vector -> size--;
    return 1;
}

// Function 10
int size(struct Vector *vector) {
    if (vector == NULL) return -1;
    return vector -> size;
}

// Function 11
int capacity(struct Vector *vector) {
    if (vector == NULL) return -1;
    return vector -> capacity;
}