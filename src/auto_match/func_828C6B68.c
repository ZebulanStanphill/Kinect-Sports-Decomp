typedef struct Ref_828C6B68 {
    int v[2];
} Ref_828C6B68;

typedef struct Bits_828C6B68 Bits_828C6B68;

typedef struct Obj_828C6B68 {
    char pad0[0x18];
    int id;
    char pad1c[0x6c - 0x1c];
    void *owner;
    char pad70[0x80 - 0x70];
    Ref_828C6B68 ref;
    char ctx[0x10];
    unsigned char hasRef;
    char pad99[7];
    unsigned char value;
} Obj_828C6B68;

extern void fn_8288F730(void *owner, Ref_828C6B68 *r, int id, Bits_828C6B68 *b, void *ctx);
extern Ref_828C6B68 *fn_828B5580(Ref_828C6B68 *d, Ref_828C6B68 *s);
extern void fn_828B57E8(Ref_828C6B68 *r, void *owner, Bits_828C6B68 *b);
extern int fn_828E9D90(Bits_828C6B68 *b);
extern int fn_828E9DA8(Bits_828C6B68 *b);
extern unsigned int fn_828E9FF8(Bits_828C6B68 *b, int n);

static __forceinline unsigned int ReadBits_828C6B68(Bits_828C6B68 *b, int n)
{
    if (fn_828E9DA8(b) - fn_828E9D90(b) >= n) {
        return fn_828E9FF8(b, n);
    }
    return 0;
}

void fn_828C6B68(Obj_828C6B68 *o, Bits_828C6B68 *b)
{
    Ref_828C6B68 tmp;

    o->hasRef = ReadBits_828C6B68(b, 1) != 0;
    fn_828B57E8(&o->ref, o->owner, b);
    if (o->hasRef) {
        int id;
        void *ow;

        o->value = (unsigned char)ReadBits_828C6B68(b, 8);
        id = o->id;
        ow = o->owner;
        fn_8288F730(ow, fn_828B5580(&tmp, &o->ref), id, b, o->ctx);
    }
}
