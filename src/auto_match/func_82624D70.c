typedef struct Entry_82624D70 {
    int key;
    int unk4;
    int offset;
} Entry_82624D70;

typedef struct Obj_82624D70 {
    char pad0[0x220];
    void *a220;
    int pad224;
    void *a228;
    void *a22c;
    void *a230;
    void *a234;
    int pad238[4];
    int f248;
} Obj_82624D70;

typedef struct Sub_82624D70 {
    int pad0[2];
    unsigned int f8;
    unsigned int fc;
} Sub_82624D70;

extern void *fn_8251F720(void *p, int b);
extern void fn_8251FA58(void *p);
extern char *fn_825FCE80(void *p, int id);
extern Entry_82624D70 lbl_8218DBA8[81];

static __forceinline unsigned int *FindData_82624D70(char *c)
{
    int t;
    unsigned int i;
    for (;;) {
        t = *(int *)(c + 4);
        if (t == 0x1b7c)
            return (unsigned int *)(c + 0x18);
        if (t == 2)
            return 0;
        for (i = 0; i * sizeof(Entry_82624D70) < sizeof(lbl_8218DBA8); i++) {
            if (lbl_8218DBA8[i].key == t)
                goto found;
        }
        i = (unsigned int)-1;
found:
        c = c + lbl_8218DBA8[i].offset;
    }
}

void fn_82624D70(Obj_82624D70 *o, void *param_2, unsigned int *param_3)
{
    unsigned int *p;
    void *r;
    char *q;
    Sub_82624D70 *s;

    if (o->a220 != 0) {
        fn_8251FA58(o->a220);
        if (o->a228 != 0)
            fn_8251FA58(o->a228);
        if (o->a22c != 0)
            fn_8251FA58(o->a22c);
        if (o->a230 != 0)
            fn_8251FA58(o->a230);
        if (o->a234 != 0)
            fn_8251FA58(o->a234);
    }
    if (param_2 != 0) {
        o->a220 = param_2;
        o->f248 = 0;
    } else if (param_3 != 0 && *param_3 != 0) {
        o->a220 = fn_8251F720(param_3, 0);
        o->f248 = 1;
    }
    if (o->a220 == 0)
        return;
    p = FindData_82624D70((char *)o->a220);
    if (p != 0 && *p != 0) {
        r = fn_8251F720(p, 0);
        o->a228 = r;
        if (r != 0) {
            q = fn_825FCE80(r, 0x1f51);
            o->a22c = fn_8251F720(q != 0 ? q + 0xc : 0, 0);
            s = (Sub_82624D70 *)fn_825FCE80(o->a228, 0x1f4f);
            if (s != 0) {
                if (s->f8 != 0)
                    o->a230 = fn_8251F720(&s->f8, 0);
                if (s->fc != 0)
                    o->a234 = fn_8251F720(&s->fc, 0);
            }
        }
    }
}
