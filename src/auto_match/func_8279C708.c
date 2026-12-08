typedef struct Col_8279C708 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Col_8279C708;

typedef struct Prop_8279C708 {
    Col_8279C708 value;   /* +0x00 (obj +0x18) */
    int pad4;             /* +0x04 */
    int pad8;             /* +0x08 */
    unsigned char lo : 4; /* +0x0C (obj +0x24) */
    unsigned char has : 1;
    unsigned char hi : 3;
} Prop_8279C708;

typedef struct Obj_8279C708 {
    char pad[0x18];
    Prop_8279C708 prop;
} Obj_8279C708;

typedef struct Dirty_8279C708 {
    char pad[0x18];
    unsigned char d0;
    unsigned char d1;
} Dirty_8279C708;

typedef struct Self_8279C708 {
    char pad[0x14];
    Dirty_8279C708 *dirty;
} Self_8279C708;

extern Obj_8279C708 *fn_8279C5F0(void);

static __forceinline Col_8279C708 *GetProp_8279C708(Col_8279C708 *out, Prop_8279C708 *p)
{
    if (p->has) {
        *out = p->value;
    } else {
        out->r = 0;
        out->g = 0;
        out->b = 0;
        out->a = 0;
    }
    return out;
}

void fn_8279C708(Self_8279C708 *param_1, unsigned int param_2)
{
    Obj_8279C708 *o;
    Prop_8279C708 *p;
    Col_8279C708 tmp;
    Dirty_8279C708 *d;

    o = fn_8279C5F0();
    p = &o->prop;
    if (*(unsigned int *)GetProp_8279C708(&tmp, p) != param_2) {
        *(unsigned int *)&p->value = param_2;
        p->has = 1;
        d = param_1->dirty;
        d->d0 = 0;
        d->d1 = 0;
    }
}
