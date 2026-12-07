typedef struct Parent_823D2F38 {
    char pad0[0x4c0];
    int id; /* 0x4c0 */
} Parent_823D2F38;

typedef struct Source_823D2F38 {
    char pad0[0x28];
    float f28;    /* 0x28 */
    float f2c;    /* 0x2c */
    float f30;    /* 0x30 */
    int f34;      /* 0x34 */
    int words[6]; /* 0x38 */
} Source_823D2F38;

typedef struct Vector_823D2F38 {
    void *begin;
    void *end;
    void *capacity;
    int alloc;
} Vector_823D2F38;

typedef struct Object_823D2F38 {
    Parent_823D2F38 *parent; /* 0x00 */
    int f4;                  /* 0x04 */
    int f8;                  /* 0x08 */
    int id;                  /* 0x0c */
    int words[6];            /* 0x10 */
    int f28;                 /* 0x28 */
    float f2c;               /* 0x2c */
    int f30;                 /* 0x30 */
    int f34;                 /* 0x34 */
    char pad38[0xb0];
    float fe8;                /* 0xe8 */
    float fec;                /* 0xec */
    float ff0;                /* 0xf0 */
    int ff4;                  /* 0xf4 */
    int ff8;                  /* 0xf8 */
    Vector_823D2F38 lists[6]; /* 0xfc */
} Object_823D2F38;

extern Source_823D2F38 *fn_8251F720(int a, int b);
extern void fn_823D32F8(Object_823D2F38 *self, Source_823D2F38 *src, int b, int d);
extern void fn_8251FA58(Source_823D2F38 *src);

static void InitVector(Vector_823D2F38 *v)
{
    v->begin = 0;
    v->end = 0;
    v->capacity = 0;
}

Object_823D2F38 *fn_823D2F38(Object_823D2F38 *self, Parent_823D2F38 *parent, int a, int b, int c, int d)
{
    Source_823D2F38 *src;

    self->parent = parent;
    self->f4 = b;
    self->f8 = c;
    self->id = parent->id;
    self->fe8 = 0.0f;
    self->f34 = 0;
    self->ff8 = 0;
    InitVector(&self->lists[0]);
    InitVector(&self->lists[1]);
    InitVector(&self->lists[2]);
    InitVector(&self->lists[3]);
    InitVector(&self->lists[4]);
    InitVector(&self->lists[5]);
    src = fn_8251F720(a, 0);
    fn_823D32F8(self, src, b, d);
    self->words[0] = src->words[0];
    self->words[1] = src->words[1];
    self->words[2] = src->words[2];
    self->words[3] = src->words[3];
    self->words[4] = src->words[4];
    self->words[5] = src->words[5];
    self->f2c = src->f28;
    self->fec = src->f2c;
    self->ff0 = src->f30;
    self->ff4 = src->f34;
    fn_8251FA58(src);
    return self;
}
