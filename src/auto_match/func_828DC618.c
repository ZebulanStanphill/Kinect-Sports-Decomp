extern void fn_82230218(void *s, int text, int pos, int count);
extern void fn_828B6158(void *sub, unsigned int id, int value);
extern void fn_828BDDA0(void *o);
extern char lbl_82025D50[];
extern char lbl_82025D58[];

typedef struct Str_828DC618 {
    char buf[16];
    int size;
    int cap;
} Str_828DC618;

typedef struct Obj_828DC618 {
    void *vt;
    char pad4[0x50 - 4];
    void *vt50;
    char pad54[0x80 - 0x54];
    int f80, f84, f88, f8c, f90, f94;
    __int64 f98;
    int fa0;
    Str_828DC618 str;
    char padbc[4];
    char sub[4]; /* 0xc0 */
} Obj_828DC618;

Obj_828DC618 *fn_828DC618(Obj_828DC618 *o, __int64 a, int b, int c, int d, int e, int f, unsigned int g,
                          int h, int text, int value)
{
    Str_828DC618 *s;

    fn_828BDDA0(o);
    o->f80 = d;
    o->f84 = e;
    o->f88 = f;
    o->f8c = g;
    o->vt = lbl_82025D58;
    o->vt50 = lbl_82025D50;
    o->f90 = h;
    o->f94 = b;
    o->f98 = a;
    o->fa0 = c;
    s = &o->str;
    s->cap = 0xf;
    s->size = 0;
    s->buf[0] = 0;
    fn_82230218(s, text, 0, -1);
    fn_828B6158(o->sub, g & 0xFFFF, value);
    return o;
}
