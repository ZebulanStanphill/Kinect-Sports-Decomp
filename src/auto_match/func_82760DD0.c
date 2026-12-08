typedef struct Source_82760DD0 Source_82760DD0;

typedef struct Iterator_82760DD0 {
    Source_82760DD0 *source;
    int first;
    int rect[4];
    unsigned int current;
    unsigned int limit;
    float step;
} Iterator_82760DD0;

typedef struct Scale_82760DD0 {
    unsigned int field00;
    unsigned int field04;
    unsigned int field08;
    int width;
    int height;
    unsigned int field14;
    unsigned int field18;
    unsigned int field1c;
    unsigned int field20;
    float scale;
} Scale_82760DD0;

typedef struct Object_82760DD0 {
    void *vt;
    int initialized;
    Iterator_82760DD0 iterator;
    Scale_82760DD0 dimensions;
    int status;
    float width;
    float height;
    unsigned int x;
    unsigned int y;
    unsigned int z;
} Object_82760DD0;

extern char lbl_8201488C[];
extern Iterator_82760DD0 *fn_8275EB28(Iterator_82760DD0 *iterator, Source_82760DD0 *source);
extern Iterator_82760DD0 *fn_8275FFC0(Iterator_82760DD0 *iterator, unsigned int *x, unsigned int *y,
                                      unsigned int *z);
extern void fn_8275FE18(Scale_82760DD0 *dimensions, Iterator_82760DD0 *iterator);
extern void *memcpy(void *dst, const void *src, unsigned int size);

Object_82760DD0 *fn_82760DD0(Object_82760DD0 *self, Source_82760DD0 *source)
{
    Iterator_82760DD0 *iterator;
    Scale_82760DD0 *dimensions;

    self->initialized = 1;
    self->vt = lbl_8201488C;
    iterator = fn_8275EB28(&self->iterator, source);
    dimensions = &self->dimensions;
    dimensions->field00 = 0;
    dimensions->field08 = 0;
    if (iterator->current >= iterator->limit) {
        self->status = 4;
    } else {
        Scale_82760DD0 decoded;

        self->status = 0;
        fn_8275FE18(&decoded, fn_8275FFC0(iterator, &self->x, &self->y, &self->z));
        memcpy(dimensions, &decoded, sizeof(decoded));
        self->width = (float)dimensions->width * dimensions->scale;
        self->height = (float)dimensions->height * dimensions->scale;
    }
    return self;
}
