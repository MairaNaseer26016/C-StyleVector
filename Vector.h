
    struct Vector {
        void *data;
        int size;
        int capacity;
        int elementsize;
    };

int vector_create(struct Vector *vector, int elementsize);
void vector_destroy(struct Vector *vector);
int vector_push(struct Vector *vector, void *element);
int vector_pop(struct Vector *vector, void *output);
int vector_get(struct Vector *vector, int index, void *output);
int vector_set(struct Vector *vector, int index, void *element);
int vector_insert(struct Vector *vector, int index, void *element);
int vector_remove(struct Vector *vector, int index);
int vector_size(struct Vector *vector);
int vector_capacity(struct Vector *vector);