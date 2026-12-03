typedef struct Pair_82F39AF0 {
    int first;
    int second;
} Pair_82F39AF0;

typedef struct Obj_82F39AF0 {
    void *vt;                /* 0x00 */
    int a;                   /* 0x04 */
    int b;                   /* 0x08 */
    int c;                   /* 0x0c */
    int d;                   /* 0x10 */
    unsigned char bytes[3];  /* 0x14 */
    Pair_82F39AF0 pairs[20]; /* 0x18 */
    int last;                /* 0xb8 */
} Obj_82F39AF0;

void fn_82F39AF0(Obj_82F39AF0 *self, const Obj_82F39AF0 *other)
{
    int i;

    self->a = other->a;
    self->b = other->b;
    self->c = other->c;
    self->d = other->d;
    for (i = 0; i < 3; i++)
        self->bytes[i] = other->bytes[i];
    for (i = 0; i < 20; i++)
        self->pairs[i] = other->pairs[i];
    self->last = other->last;
}
