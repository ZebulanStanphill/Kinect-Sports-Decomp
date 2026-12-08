typedef void (*VFn)();

typedef struct { __int64 v[3]; } Copy24_830389E0;

typedef struct Obj_830389E0 {
    void **vt;                      /* 0x000 */
    char pad004[0x3c];              /* 0x004 */
    Copy24_830389E0 c40;            /* 0x040 */
    int f58;                        /* 0x058 */
    int f5c;                        /* 0x05c */
    unsigned char b60;              /* 0x060 */
    char pad061[0x0f];              /* 0x061 */
    int f70;                        /* 0x070 */
    char pad074[0xd9 - 0x74];       /* 0x074 */
    unsigned char bd9;              /* 0x0d9 */
    char pad0da[0x130 - 0xda];      /* 0x0da */
    unsigned int f130;              /* 0x130 */
    int f134;                       /* 0x134 */
    char pad138[0x17c - 0x138];     /* 0x138 */
    char s17c[0x188 - 0x17c];       /* 0x17c */
    void *f188;                     /* 0x188 */
    char s18c[0x1d4 - 0x18c];       /* 0x18c */
    int f1d4;                       /* 0x1d4 */
    float f1d8;                     /* 0x1d8 */
    unsigned int f1dc;              /* 0x1dc */
    int f1e0;                       /* 0x1e0 */
} Obj_830389E0;

typedef struct Item_830389E0 {
    void **vt;                      /* 0x00 */
    char pad04[0x98];               /* 0x04 */
    unsigned int f9c;               /* 0x9c */
} Item_830389E0;

typedef struct Rec_830389E0 {
    char pad00[8];                  /* 0x00 */
    Item_830389E0 *item;            /* 0x08 */
    char pad0c[0x0c];               /* 0x0c */
    Copy24_830389E0 c18;            /* 0x18 */
} Rec_830389E0;

extern void *fn_82FA5060(unsigned int a, int size);
extern void fn_82FEFC98(Obj_830389E0 *p);
extern void fn_82FEFCC8(Obj_830389E0 *p);
extern Rec_830389E0 *fn_8300FA30(void *mem, int a);
extern void fn_8300FCF0(unsigned int mgr, Rec_830389E0 *r);
extern void fn_83010868(unsigned int mgr, Rec_830389E0 *r);
extern void fn_8302BD60(Item_830389E0 *o, unsigned int n, int a, int b);
extern void fn_83032D88(void *p);
extern void fn_83032FB8(Item_830389E0 *o, void *a);
extern void fn_83032FD0(Item_830389E0 *o, int a);
extern void fn_83033000(Item_830389E0 *o, Obj_830389E0 *p, int a);
extern void fn_83033070(Item_830389E0 *o, int a, unsigned int b, Rec_830389E0 *r);
extern void fn_83033110(Item_830389E0 *o, int a, unsigned int b, Rec_830389E0 *r);
extern Item_830389E0 *fn_83033360(int id, int a, void **slot);
extern void fn_830337B0(Item_830389E0 *o, void *a);
extern float lbl_82002C5C;
extern float lbl_8201FBB8;
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E4;

void fn_830389E0(Obj_830389E0 *p, float t)
{
    Item_830389E0 *obj;
    Rec_830389E0 *rec;
    void *mem;
    void *old;
    void **slot;
    unsigned int n;
    int kind;

    fn_82FEFC98(p);
    if ((p->bd9 & 2) == 0 && (p->bd9 & 1) == 0) {
        ((void (*)(Obj_830389E0 *, int))p->vt[15])(p, 1);
        kind = p->f1e0 >> 28;
        if (kind == 1 || kind == 2) {
            if (t < 50.0f) goto done;
        } else if (kind != 5) {
            fn_82FEFCC8(p);
            return;
        }
        if (p->f1dc != 0) {
            slot = &p->f188;
            obj = fn_83033360(0x5011, 0, slot);
            if (obj != 0) {
                mem = fn_82FA5060(lbl_831BC768, 0x38);
                if (mem != 0 && (rec = fn_8300FA30(mem, p->f70)) != 0) {
                    obj->f9c = p->f130;
                    fn_83032FB8(obj, p->s18c);
                    ((void (*)(Item_830389E0 *, unsigned int))obj->vt[5])(obj, p->f1dc);
                    fn_83032FD0(obj, p->f1d4);
                    fn_83033110(obj, p->f5c, (p->b60 >> 6) & 1, rec);
                    fn_830337B0(obj, p->s17c);
                    if ((p->f1e0 >> 28) == 1 || (p->f1e0 >> 28) == 2) {
                        float a = t * lbl_82002C5C;
                        float b = p->f1d8;
                        float m = (b - a >= 0.0f) ? a : b;
                        n = (int)((t - m) * lbl_8201FBB8);
                        fn_83033000(obj, p, (int)m);
                    } else {
                        n = (int)(p->f1d8 * lbl_8201FBB8);
                        if (p->f134 > 0) {
                            n = p->f134 + n;
                        }
                        if (n < 0x400) {
                            n = 0x400;
                        }
                        fn_83033070(obj, p->f58, p->b60 >> 7, rec);
                    }
                    fn_8302BD60(obj, n, 0, 0);
                    rec->item = obj;
                    rec->c18 = p->c40;
                    fn_8300FCF0(lbl_832642E4, rec);
                    if (n >= 0x400 && p->f130 != 0) {
                        fn_83010868(lbl_832642E4, rec);
                    }
                }
                ((void (*)(Item_830389E0 *))obj->vt[2])(obj);
                p->bd9 |= 0x10;
            }
            old = *slot;
            *slot = 0;
            if (old != 0) {
                fn_83032D88(old);
            }
            p->f1dc = 0;
        }
    }
done:
    fn_82FEFCC8(p);
}
