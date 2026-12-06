typedef struct WString_822A2FE8 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } bx;

    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
    char alval[4];         /* 0x18 */
} WString_822A2FE8;

typedef struct WStringVector_822A2FE8 {
    WString_822A2FE8 *first; /* 0x0 */
    WString_822A2FE8 *last;  /* 0x4 */
    WString_822A2FE8 *end;   /* 0x8 */
} WStringVector_822A2FE8;

typedef struct Self_822A2FE8 {
    char pad0[8];
    WStringVector_822A2FE8 names; /* 0x8 */
    char pad14[8];
    unsigned short text[0x100]; /* 0x1c */
} Self_822A2FE8;

extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];

extern int fn_82F64988(unsigned short *dst, unsigned int size, const unsigned short *src);
extern WString_822A2FE8 *fn_82295A48(WString_822A2FE8 *self, WString_822A2FE8 *other);
extern void fn_82297DB0(WString_822A2FE8 *self, int built, unsigned int newSize);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - lbl_821CA45C[1];
}

static __forceinline const unsigned short *StringData(WString_822A2FE8 *s)
{
    return s->capacity < 8 ? s->bx.buf : s->bx.ptr;
}

static __forceinline unsigned int VectorSize(WStringVector_822A2FE8 *v)
{
    return v->last - v->first;
}

static __forceinline void VectorErase(WStringVector_822A2FE8 *v, WString_822A2FE8 *where)
{
    WString_822A2FE8 *src;
    WString_822A2FE8 *dst;
    WString_822A2FE8 *last = v->last;
    WString_822A2FE8 *p;

    for (src = where + 1, dst = where; src != last; src++, dst++) {
        fn_82295A48(dst, src);
    }
    last = v->last;
    for (p = last - 1; p != last; p++) {
        fn_82297DB0(p, 1, 0);
    }
    v->last--;
}

void fn_822A2FE8(Self_822A2FE8 *self)
{
    int count = VectorSize(&self->names);
    int index = (int)(RandomUnit() * (float)count);

    fn_82F64988(self->text, 0x100, StringData(&self->names.first[index]));
    if (VectorSize(&self->names) > 1) {
        VectorErase(&self->names, &self->names.first[index]);
    }
}
