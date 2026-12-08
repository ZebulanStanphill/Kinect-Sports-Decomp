typedef struct Elem_8255B0D8 {
    int a;
    int pad[3];
} Elem_8255B0D8;

typedef struct Vec_8255B0D8 {
    Elem_8255B0D8 *begin;
    Elem_8255B0D8 *end;
    int pad[2];
    short n;
} Vec_8255B0D8;

typedef struct Counts_8255B0D8 {
    int x;
    int count[4];
    float val[4];
} Counts_8255B0D8;

typedef struct Obj_8255B0D8 {
    char pad[0x54];
    Counts_8255B0D8 s54;
} Obj_8255B0D8;

typedef struct Owner_8255B0D8 {
    Obj_8255B0D8 *obj;          /* 0x000 */
    int f4;                     /* 0x004 */
    int pad8[2];                /* 0x008 */
    Vec_8255B0D8 vec;           /* 0x010 */
    char pad24[0xc];            /* 0x024 */
    char sub30[0x180];          /* 0x030 */
    int f1b0;                   /* 0x1b0 */
    char pad1b4[0x1a4];         /* 0x1b4 */
    void *f358;                 /* 0x358 */
    int f35c;                   /* 0x35c */
    void *f360;                 /* 0x360 */
    unsigned int mask;          /* 0x364 */
} Owner_8255B0D8;

extern void fn_8251FA58(void *p);
extern void fn_825604A0(void *p);
extern void fn_82566E58(int a, Owner_8255B0D8 *o);
extern float lbl_8218E8E8;
extern unsigned int lbl_83282244;

static __forceinline void clearVec_8255B0D8(Vec_8255B0D8 *v, Owner_8255B0D8 *o)
{
    Elem_8255B0D8 *first;
    Elem_8255B0D8 *last = v->end;

    for (first = v->begin; first < last; first++) {
        fn_82566E58(first->a, o);
    }
    v->n = 0;
    v->end = v->begin;
}

void fn_8255B0D8(Owner_8255B0D8 *o)
{
    unsigned int mask;

    if (o->f358 != 0) {
        o->f358 = 0;
    }
    {
        Vec_8255B0D8 *v = &o->vec;

        if (o->vec.end != o->vec.begin) {
            Elem_8255B0D8 *first;
            Elem_8255B0D8 *last = o->vec.end;

            for (first = v->begin; first < last; first++) {
                fn_82566E58(first->a, o);
            }
        }
        v->n = 0;
        v->end = v->begin;
    }
    o->f4 = 0;
    if (o->f1b0 != 0) {
        fn_825604A0(o->sub30);
        o->f1b0 = 0;
    }
    if (o->f360 != 0) {
        fn_8251FA58(o->f360);
        o->f360 = 0;
    }
    mask = o->mask;
    if (mask != 0) {
        Counts_8255B0D8 *s = &o->obj->s54;
        unsigned int bit = 1;
        int i;
        for (i = 0; i < 4; i++) {
            if (bit & mask) {
                if (--s->count[i] == 0) {
                    s->val[i] = 0.5f;
                }
            }
            bit <<= 1;
        }
        o->mask = 0;
    }
    lbl_83282244 &= ~1u;
}
