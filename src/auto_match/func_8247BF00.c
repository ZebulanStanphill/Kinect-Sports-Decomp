typedef struct Inner_8247BF00 {
    int pad0[2];
    int f8;
    int padC;
    void *f10;
} Inner_8247BF00;

typedef struct Obj_8247BF00 {
    int pad0[5];
    Inner_8247BF00 *inner; /* 0x14 */
    int pad18[6];
    int count; /* 0x30 */
    int *base; /* 0x34 */
    int pad38;
    int f3c; /* 0x3c */
    int f40; /* 0x40 */
    int pad44[3];
    int f50; /* 0x50 */
    int pad54[10];
    float f7c; /* 0x7c */
} Obj_8247BF00;

extern char *fn_8225F670(void);
extern int fn_8225FDE0(int a, int b);
extern int fn_82281530(Inner_8247BF00 *a);
extern void fn_82281868(Inner_8247BF00 *a, int *b, int c);
extern void fn_822819E0(Inner_8247BF00 *a, int *b);
extern unsigned char fn_82E1CAD0(int a);
extern void fn_82E1CB08(const char *a, const char *b, int c);
extern void fn_82E1CC60(const char *a, float b);
extern void fn_82E1CCA8(void);

static void dec_8247BF00(int *count)
{
    --*count;
}

void fn_8247BF00(Obj_8247BF00 *p)
{
    float t;
    Inner_8247BF00 *obj;
    int *e;
    int n;

    t = p->f7c;
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x6a, 1) == 0 && fn_82E1CAD0(0x6a) != 0) {
            fn_82E1CC60("TimeSinceMenuOpened", t);
            fn_82E1CB08("Menu", "MainFlow", 0);
            fn_82E1CCA8();
        }
    }
    if (fn_82281530(p->inner) == 0) {
        if (p->count == 0) {
            p->f40 = 1;
            p->f3c = 1;
        } else {
            dec_8247BF00(&p->count);
            n = p->count;
            if (n == 2) {
                p->f50 = 1;
            }
            obj = p->inner;
            e = &p->base[n + 9];
            if (obj->f10 != 0) {
                fn_82281868(obj, e, 0);
            } else if (obj->f8 != 0) {
                fn_822819E0(obj, e);
            }
        }
    }
}
