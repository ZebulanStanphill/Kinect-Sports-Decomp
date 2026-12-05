typedef struct String_828DC268 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} String_828DC268;

typedef struct Object_828DC268 {
    char pad0[0x6c];
    void *f6c; /* 0x6c */
    char pad1[0x10];
    unsigned int f80;     /* 0x80 */
    unsigned int f84;     /* 0x84 */
    unsigned int f88;     /* 0x88 */
    unsigned int f8c;     /* 0x8c */
    unsigned int f90;     /* 0x90 */
    int type;             /* 0x94 */
    char f98[8];          /* 0x98 */
    unsigned int fa0;     /* 0xa0 */
    String_828DC268 text; /* 0xa4 */
    char pad2[4];
    char fc0[1]; /* 0xc0 */
} Object_828DC268;

extern void fn_8223C478(void *out, int bits, int flags);
extern void fn_828E9DB8(void *out, unsigned int value, int bits);
extern void fn_828EA2D8(void *out, char *data, int size);
extern void fn_828B5D48(void *a, void *b, void *out);
extern void fn_8224BF30(void *out, const char *text, int flags);

static __forceinline const char *String_Ptr(String_828DC268 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline void Write(void *out, unsigned int value, int bits)
{
    fn_8223C478(out, bits, 0);
    fn_828E9DB8(out, value, bits);
}

static __forceinline void WriteBool(void *out, unsigned char value)
{
    unsigned int bit = value != 0;
    fn_8223C478(out, 1, 0);
    fn_828E9DB8(out, bit, 1);
}

void fn_828DC268(Object_828DC268 *o, void *out)
{
    unsigned char hasText;

    Write(out, o->type, 4);
    fn_8223C478(out, 0x40, 0);
    fn_828EA2D8(out, o->f98, 8);
    if (o->type == 0) {
        unsigned char hasA0;
        unsigned char many;
        hasA0 = o->fa0 != 0;
        WriteBool(out, hasA0);
        if (hasA0)
            Write(out, o->fa0, 4);
        Write(out, o->f80, 2);
        Write(out, o->f84, 16);
        many = o->f88 > 1;
        WriteBool(out, many);
        if (many)
            Write(out, o->f88 - 1, 2);
        Write(out, o->f8c, 2);
        Write(out, o->f90, 16);
        fn_828B5D48(o->fc0, o->f6c, out);
    }
    hasText = o->text.size != 0;
    WriteBool(out, hasText);
    if (hasText)
        fn_8224BF30(out, String_Ptr(&o->text), 0);
}
