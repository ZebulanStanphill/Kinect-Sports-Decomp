typedef struct Value_830086A0 {
    int id;    /* 0x04 */
    int index; /* 0x08 */
    int count; /* 0x0c */
    int data;  /* 0x10 */

    union {
        unsigned char type;
        unsigned int bits;
    } kind; /* 0x14 */
} Value_830086A0;

typedef struct Obj_830086A0 {
    int pad00;
    Value_830086A0 value; /* 0x04 */
    unsigned short *name; /* 0x18 */
    int context;          /* 0x1c */
    __int64 stamp;        /* 0x20 */
} Obj_830086A0;

extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern int fn_82F64CE0(const unsigned short *s);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_83008488(Obj_830086A0 *self);
extern void *lbl_831BC768;

static __forceinline void InitValue_830086A0(Value_830086A0 *v)
{
    v->data = 0;
    {
        unsigned char *type = &v->kind.type;
        *type = 2;
    }
    v->kind.bits |= 0x1000000;
}

void fn_830086A0(Obj_830086A0 *self, int id, int context, const unsigned short *name, __int64 stamp)
{
    unsigned int size;
    unsigned short *copy;

    self->stamp = stamp;
    fn_83008488(self);
    self->context = context;
    self->name = 0;
    if (name != 0) {
        size = (fn_82F64CE0(name) + 1) * 2;
        copy = (unsigned short *)fn_82FA5060(lbl_831BC768, size);
        self->name = copy;
        if (copy != 0) {
            fn_82A1DDC0(copy, name, size);
        }
    }
    self->value.id = id;
    self->value.count = 0;
    self->value.index = -1;
    InitValue_830086A0(&self->value);
}
