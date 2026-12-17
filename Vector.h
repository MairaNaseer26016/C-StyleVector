
    struct Vector {
        void *data;
        int size;
        int capacity;
        int elementsize;
    };

int create(struct Vector *vector, int elementsize);
int push(struct Vector *vector, void *element);
void destroy(struct Vector *vector);
int pop(struct Vector *vector, void *output);
int get(struct Vector *vector, int index, void *output);
int set(struct Vector *vector, int index, void *element);
int insert(struct Vector *vector, int index, void *element);
int remove(struct Vector *vector, int index);
int size(struct Vector *vector);
int capacity(struct Vector *vector);
int reserve(struct Vector vector, int newcapacity);
int resize(struct Vectorvector, int newsize);
int shrink(struct Vector vector);
void clear(struct Vectorvector);
void reverse(struct Vector vector);
int find(struct Vectorvector, void *element);
