typedef struct Color_8279C7A0 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Color_8279C7A0;

typedef struct Sub_8279C7A0 {
    int pad0;
    Color_8279C7A0 color;   /* +0x04 (obj+0x1c) */
    int pad8;
    unsigned char flags;    /* +0x0c (obj+0x24) */
} Sub_8279C7A0;

typedef struct Obj_8279C7A0 {
    char pad[0x18];
    Sub_8279C7A0 sub;       /* +0x18 */
} Obj_8279C7A0;

typedef struct Target_8279C7A0 {
    char pad[0x18];
    unsigned char b18;
    unsigned char b19;
} Target_8279C7A0;

typedef struct Owner_8279C7A0 {
    char pad[0x14];
    Target_8279C7A0 *target;
} Owner_8279C7A0;

extern Obj_8279C7A0 *fn_8279C5F0();

static __forceinline Color_8279C7A0 *GetColor_8279C7A0(Obj_8279C7A0 *o, Sub_8279C7A0 *s,
                                                       Color_8279C7A0 *out)
{
    if (o->sub.flags & 0x10) {
        *out = s->color;
    } else {
        out->r = 0;
        out->g = 0;
        out->b = 0;
        out->a = 0;
    }
    return out;
}

void fn_8279C7A0(Owner_8279C7A0 *param_1, unsigned int param_2)
{
    Obj_8279C7A0 *o;
    Sub_8279C7A0 *s;
    Color_8279C7A0 c;
    Target_8279C7A0 *t;

    o = fn_8279C5F0();
    s = &o->sub;
    if (*(unsigned int *)GetColor_8279C7A0(o, s, &c) != param_2) {
        s->flags |= 0x10;
        *(unsigned int *)&s->color = param_2;
        t = param_1->target;
        t->b18 = 0;
        t->b19 = 0;
    }
}
