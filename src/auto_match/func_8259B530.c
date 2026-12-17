typedef struct Pair_8259B530 {
    unsigned first;
    unsigned second;
} Pair_8259B530;

typedef struct Owner_8259B530 {
    int pad0;
    unsigned a; /* 0x04 */
    unsigned b; /* 0x08 */
    char padc[0x70 - 0xc];
    int context; /* 0x70 */
} Owner_8259B530;

typedef struct Allocator_8259B530 Allocator_8259B530;

typedef struct AllocatorVt_8259B530 {
    void *pad0[3];
    void *(*Alloc)(Allocator_8259B530 *self, unsigned size, void *tag); /* 0x0c */
} AllocatorVt_8259B530;

struct Allocator_8259B530 {
    AllocatorVt_8259B530 *vt;
};

extern Allocator_8259B530 *lbl_83156AA0;
extern int lbl_821CA78C;
extern unsigned fn_827D96A0(void *key);
extern void *fn_8259AF08(Owner_8259B530 *self, Pair_8259B530 *id);
extern void *fn_82811400(void *out, int n);
extern void *fn_8259A3A8(void *self, void *entry, int context, Pair_8259B530 *out, void *key, int flag);
extern void *fn_8265C9E0(int size);
extern int fn_82517978(Pair_8259B530 *, unsigned, unsigned, int);
extern int fn_827DE858(void *, Pair_8259B530 *, void *);
extern void fn_827D9630(void *self, void *key);
extern int fn_822315A0(unsigned);

unsigned *fn_8259B530(Owner_8259B530 *self, void *key, void **out)
{
    void *entry;
    void *mem;
    unsigned *o;
    Pair_8259B530 p1;
    Pair_8259B530 p2;
    char tag[16];

    p1.first = fn_827D96A0(key);
    entry = fn_8259AF08(self, &p1);
    if (entry != 0) {
        mem = lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x1b8, fn_82811400(tag, 4));
        if (mem != 0) {
            p1.first = 0;
            mem = fn_8259A3A8(mem, entry, self->context, &p1, key, 0);
        } else {
            mem = 0;
        }
        *out = mem;
        o = (unsigned *)fn_8265C9E0(0x30);
        if (o != 0) {
            unsigned s2;
            void *made;
            p1.first = 0;
            p1.second = 0;
            fn_82517978(&p1, self->a, self->b, 1);
            s2 = p1.second;
            p2.first = 0;
            p2.second = 0;
            made = *out;
            fn_82517978(&p2, p1.first, p1.second, 0);
            fn_827DE858(o, &p2, made);
            o[0] = (unsigned)&lbl_821CA78C;
            fn_827D9630(o + 6, key);
            if (s2 != 0)
                fn_822315A0(s2);
        }
        /* The value of an inlined new-expression: the object, or 0. */
        return o ? o : 0;
    } else {
        *out = 0;
        return 0;
    }
}
