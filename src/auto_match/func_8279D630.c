typedef struct Obj0_8279D630 {
    char pad0[0x13d];
    unsigned char flags13d;
} Obj0_8279D630;

typedef struct Obj4_8279D630 {
    char pad0[0x1c];
    int base;
} Obj4_8279D630;

typedef struct Inner_8279D630 {
    int a;
    unsigned int val;
} Inner_8279D630;

typedef struct Hdr_8279D630 {
    unsigned int word;
    Inner_8279D630 inner;
} Hdr_8279D630;

typedef struct Node_8279D630 {
    char pad0[6];
    unsigned short flags;
} Node_8279D630;

typedef struct Arr_8279D630 {
    int a;
    unsigned int count;
} Arr_8279D630;

typedef struct Ret_8279D630 {
    int a;
    int val;
} Ret_8279D630;

typedef struct Rec5_8279D630 {
    int v[5];
} Rec5_8279D630;

typedef struct Sub_8279D630 {
    Node_8279D630 *node;   /* 0x00 */
    int pad04;
    int i08;               /* 0x08 */
    int pad0c;
    float f10;             /* 0x10 */
    char pad14[0x20];
    int i34;               /* 0x34 */
    int i38;               /* 0x38 */
    int i3c;               /* 0x3c */
    float f40;             /* 0x40 */
    float f44;             /* 0x44 */
    float f48;             /* 0x48 */
    char pad4c[0x2c];
    int i78;               /* 0x78 */
    int i7c;               /* 0x7c */
    int i80;               /* 0x80 */
    char o84[0x14];        /* 0x84 */
    int i98;               /* 0x98 */
    int i9c;               /* 0x9c */
    int padA0;
    unsigned char bA4;     /* 0xa4 */
    unsigned char bA5;     /* 0xa5 */
    unsigned short padA6;
    unsigned int iA8;      /* 0xa8 */
} Sub_8279D630;

typedef struct Main_8279D630 {
    Obj0_8279D630 *o0;     /* 0x00 */
    Obj4_8279D630 *o4;     /* 0x04 */
    int pad08;
    Hdr_8279D630 *hdr;     /* 0x0c */
    Sub_8279D630 sub;      /* 0x10 */
    char padBC[0x170];
    char o22c[0x64];       /* 0x22c */
    Arr_8279D630 *arr;     /* 0x290 */
    unsigned int idx;      /* 0x294 */
    char pad298[0x18];
    Rec5_8279D630 rec;     /* 0x2b0 */
    char pad2c4[0x14];
    float f2d8;            /* 0x2d8 */
    int pad2dc;
    int i2e0;              /* 0x2e0 */
    int i2e4;              /* 0x2e4 */
    int state;             /* 0x2e8 */
    int pad2ec;
    unsigned int u2f0;     /* 0x2f0 */
    char pad2f4[0x228];
    int i51c;              /* 0x51c */
    int i520;              /* 0x520 */
    int pad524;
    unsigned char b528;    /* 0x528 */
} Main_8279D630;

extern unsigned char fn_8279CF40(Main_8279D630 *p);
extern void fn_827A96C0(void *dst, Rec5_8279D630 *rec);
extern void fn_8279B930(void *dst, void *src);
extern void *fn_8279B4E0(void *buf);
extern void fn_8279B858(void *buf);
extern Ret_8279D630 *fn_8279B6A8(Sub_8279D630 *s);
extern void fn_8279BB50(Main_8279D630 *p);

static unsigned char atEnd_8279D630(Main_8279D630 *p)
{
    if (p->arr != 0 && p->idx < p->arr->count)
        return 0;
    return 1;
}

unsigned char fn_8279D630(Main_8279D630 *p)
{
    unsigned char did;
    unsigned int v;
    int base;
    Sub_8279D630 *s;
    Hdr_8279D630 *h;
    Rec5_8279D630 tmp;
    unsigned char buf[0xb0];

    if ((p->state == 1 && (p->o0->flags13d & 8) != 0 && p->b528 == 0 &&
         (float)(p->i520 + p->i51c + p->sub.i7c + p->sub.i78) >
             p->f2d8 - (float)p->sub.i80) ||
        (p->state == 2 && p->sub.iA8 == p->u2f0)) {
        if (fn_8279CF40(p) != 0) {
            return 1;
        }
        p->i520 = 0;
        did = 0;
        if (!atEnd_8279D630(p)) {
            tmp.v[0] = p->rec.v[0];
            tmp.v[1] = p->rec.v[1];
            tmp.v[2] = p->rec.v[2];
            tmp.v[3] = p->rec.v[3];
            tmp.v[4] = p->rec.v[4];
            fn_827A96C0(p->sub.o84, &tmp);
            fn_8279B930(&p->sub, p->o22c);
            p->b528 = 0;
            did = 1;
            p->i2e4 = 0;
        }
        fn_8279B930(p->o22c, fn_8279B4E0(buf));
        fn_8279B858(buf);
        base = p->o4->base;
        s = &p->sub;
        v = fn_8279B6A8(s)->val + base;
        if (p->sub.node != 0) {
            p->sub.node->flags |= 8;
        }
        fn_8279BB50(p);
        s->node = 0;
        s->bA5 = 0;
        s->bA4 = 0;
        s->i38 = 0;
        s->i3c = 0;
        s->f48 = 0.0f;
        s->i9c = 0;
        s->f44 = 0.0f;
        s->i98 = 0;
        s->f40 = 0.0f;
        s->iA8 = 0;
        s->f10 = 0.0f;
        s->i08 = 0;
        p->i2e0 = 0;
        h = p->hdr;
        if (h->word >> 31) {
            Inner_8279D630 *in = &h->inner;
            v &= 0xffffff;
            v |= in->val & 0xff000000;
        }
        h->inner.val = v;
        if (did) {
            p->sub.i34 = 0;
            return 1;
        }
    }
    return 0;
}
