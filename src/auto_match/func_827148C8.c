typedef struct Cxform_827148C8 {
    float m[4][2];
} Cxform_827148C8;

typedef struct Char_827148C8 Char_827148C8;

typedef struct CharVt_827148C8 {
    void *pad0;
    void (*invalidate)(Char_827148C8 *);
    void *pad8[3];
    void (*setDirty)(Char_827148C8 *, int);
} CharVt_827148C8;

struct Char_827148C8 {
    CharVt_827148C8 *vt;
    int refs;
    char pad8[0x1c];
    Cxform_827148C8 cxform;
};

typedef struct Ptr_827148C8 {
    Char_827148C8 *p;
} Ptr_827148C8;

typedef struct Obj_827148C8 {
    unsigned pad;
    void *result;
    unsigned buffer;
    unsigned padc[3];
    unsigned context;
    int count;
} Obj_827148C8;

extern unsigned char fn_82695468(Obj_827148C8 *, unsigned);
extern void fn_826954C0(Obj_827148C8 *, const char *, unsigned, unsigned);
extern unsigned fn_826957D0(Obj_827148C8 *, unsigned);
extern double fn_826972E0(unsigned, unsigned);
extern void fn_8269CEE0(Ptr_827148C8 *out, void *target);
extern void fn_8267C498(Char_827148C8 *c);

void fn_827148C8(Obj_827148C8 *o)
{
    if (!fn_82695468(o, 0x15)) {
        fn_826954C0(o, "Color", 0, 0);
    } else {
        unsigned base = o->buffer ? o->buffer - 16 : 0;
        if (base) {
            Char_827148C8 *c;
            {
                Ptr_827148C8 tmp;
                fn_8269CEE0(&tmp, (void *)(base + 0x30));
                c = tmp.p;
                if (c != 0) {
                    c->refs++;
                    fn_8267C498(c);
                }
            }
            if (o->count >= 1) {
                unsigned context;
                unsigned rgb;
                Cxform_827148C8 cx;
                if (c == 0) {
                    return;
                }
                context = o->context;
                rgb = (unsigned)fn_826972E0(fn_826957D0(o, 0), context);
                cx = c->cxform;
                cx.m[0][1] = (float)((rgb >> 16) & 0xff);
                cx.m[1][1] = (float)((rgb >> 8) & 0xff);
                cx.m[2][0] = 0.0f;
                cx.m[1][0] = 0.0f;
                cx.m[0][0] = 0.0f;
                cx.m[2][1] = (float)(rgb & 0xff);
                c->cxform = cx;
                c->vt->invalidate(c);
                c->vt->setDirty(c, 0);
            } else if (c == 0) {
                return;
            }
            fn_8267C498(c);
        }
    }
}
