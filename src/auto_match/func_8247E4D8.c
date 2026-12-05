struct Iface_8247E4D8;

typedef struct IfaceVt_8247E4D8 {
    void *slots[4];
    unsigned int (*f10)(struct Iface_8247E4D8 *);
    unsigned int (*f14)(struct Iface_8247E4D8 *);
} IfaceVt_8247E4D8;

typedef struct Iface_8247E4D8 {
    IfaceVt_8247E4D8 *vt;
} Iface_8247E4D8;

typedef struct Value_8247E4D8 {
    char data[0x428];
} Value_8247E4D8;

typedef struct Buf_8247E4D8 {
    int f0;
    int f4;

    union {
        Value_8247E4D8 *ptr;
        int buf[1];
    } u;

    unsigned int f0c;
} Buf_8247E4D8;

typedef struct Self_8247E4D8 {
    int f0;
    Buf_8247E4D8 name;
    int f14;
    int f18;
    int f1c;
    Iface_8247E4D8 *iface;
    int f24;
    int f28;
} Self_8247E4D8;

extern int fn_8289D8D0(int);
extern Value_8247E4D8 *fn_8247E5B0(Value_8247E4D8 *result, Self_8247E4D8 *self, int v);

static __forceinline Value_8247E4D8 *Buf_ptr(Buf_8247E4D8 *b)
{
    Value_8247E4D8 *p;
    if (b->f0c <= 4)
        p = (Value_8247E4D8 *)b->u.buf;
    else
        p = b->u.ptr;
    return p;
}

static __forceinline unsigned int Self_query10(Self_8247E4D8 *s)
{
    return s->iface != 0 ? s->iface->vt->f10(s->iface) : 0;
}

static __forceinline unsigned int Self_query14(Self_8247E4D8 *s)
{
    return s->iface != 0 ? s->iface->vt->f14(s->iface) : 0;
}

Value_8247E4D8 *fn_8247E4D8(Value_8247E4D8 *result, Self_8247E4D8 *self)
{
    if (!Self_query10(self) && !Self_query14(self)) {
        *result = *Buf_ptr(&self->name);
    } else {
        fn_8247E5B0(result, self, fn_8289D8D0(self->f28));
    }
    return result;
}
