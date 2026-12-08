typedef struct Sub_82E0E140 {
    int a;              /* 0x14 */
    int b;              /* 0x18 */
    unsigned int c;     /* 0x1c */
    int d;              /* 0x20 */
    int e;              /* 0x24 */
    int f;              /* 0x28 */
} Sub_82E0E140;

typedef struct Obj_82E0E140 {
    void *vt;           /* 0x00 */
    short s4;           /* 0x04 */
    short s6;           /* 0x06 */
    int f8;             /* 0x08 */
    int fc;             /* 0x0c */
    int f10;            /* 0x10 */
    Sub_82E0E140 sub;   /* 0x14 */
    int f2c;            /* 0x2c */
} Obj_82E0E140;

typedef struct Src_82E0E140 {
    int pad[4];
    int f10;            /* 0x10 */
} Src_82E0E140;

extern Src_82E0E140 *fn_82CE5410(void);
extern int fn_82CEAB00(int *dst, int value, int flag, Src_82E0E140 *src);
extern unsigned int lbl_8214A8A4;

static __forceinline void initSub_82E0E140(Sub_82E0E140 *s)
{
    Src_82E0E140 *src;
    s->a = 0;
    s->b = 0;
    s->c = 0x80000000;
    s->d = 0;
    s->e = 0;
    s->f = -1;
    src = fn_82CE5410();
    fn_82CEAB00(&s->d, src->f10, 0, src);
}

Obj_82E0E140 *fn_82E0E140(Obj_82E0E140 *o, int p2)
{
    o->f8 = p2;
    o->fc = 0;
    o->s6 = 1;
    o->vt = &lbl_8214A8A4;
    initSub_82E0E140(&o->sub);
    o->f2c = -1;
    return o;
}
