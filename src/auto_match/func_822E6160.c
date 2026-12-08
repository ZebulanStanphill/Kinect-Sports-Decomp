typedef struct SP_822E6160 {
    void *px;
    void *pn;
} SP_822E6160;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_822E8BC8(void *obj, int key, void *owner, short *kind, float f);
extern SP_822E6160 *fn_822E7DC8(SP_822E6160 *res, int *key, void *owner, int *a, int *b, char *name);
extern void fn_822315A0(void *pn);
extern char lbl_821AD588[];
extern char lbl_831D14D8[];

static __forceinline void sp_set_822E6160(SP_822E6160 *d, void *px, void *pn)
{
    void *old = d->pn;
    d->pn = pn;
    d->px = px;
    if (old != 0) {
        fn_822315A0(old);
    }
}

static __forceinline void sp_move_822E6160(SP_822E6160 *d, SP_822E6160 *s)
{
    void *px = s->px;
    void *pn = s->pn;
    s->px = 0;
    s->pn = 0;
    sp_set_822E6160(d, px, pn);
}

void fn_822E6160(char *o)
{
    int b;
    int key;
    int k;
    int *p;
    int *q;
    SP_822E6160 t1;
    SP_822E6160 t2;
    SP_822E6160 t3;
    SP_822E6160 t4;
    SP_822E6160 t5;
    SP_822E6160 t6;
    SP_822E6160 t7;

    if (*(void **)(o + 0x24) != 0) {
        return;
    }
    k = *(int *)(*(char **)(o + 0x1bc) + 0x174);
    key = k;
    p = (int *)fn_8265C9E0(0x24);
    if (p != 0) {
        p[1] = 1;
        p[2] = 1;
        p[0] = (int)lbl_821AD588;
        q = p + 3;
        if (q != 0) {
            short s = 4;
            fn_822E8BC8(q, k, o, &s, *(float *)(lbl_831D14D8 + 0x74));
        }
    } else {
        p = 0;
    }
    sp_set_822E6160((SP_822E6160 *)(o + 0x1cc), p + 3, p);

    {
        int a;

        b = 1;
        a = 3;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1d4),
                         fn_822E7DC8(&t1, &key, o, &b, &a, lbl_831D14D8 + 0x7c));
        if (t1.pn != 0) {
            fn_822315A0(t1.pn);
        }

        b = 0xb;
        a = 9;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1dc),
                         fn_822E7DC8(&t2, &key, o, &a, &b, lbl_831D14D8 + 0x80));
        if (t2.pn != 0) {
            fn_822315A0(t2.pn);
        }

        b = 10;
        a = 8;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1e4),
                         fn_822E7DC8(&t3, &key, o, &a, &b, lbl_831D14D8 + 0x80));
        if (t3.pn != 0) {
            fn_822315A0(t3.pn);
        }

        a = 0xf;
        b = 0x11;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1ec),
                         fn_822E7DC8(&t4, &key, o, &a, &b, lbl_831D14D8 + 0x88));
        if (t4.pn != 0) {
            fn_822315A0(t4.pn);
        }

        a = 0xe;
        b = 0x10;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1f4),
                         fn_822E7DC8(&t5, &key, o, &a, &b, lbl_831D14D8 + 0x88));
        if (t5.pn != 0) {
            fn_822315A0(t5.pn);
        }

        a = 0x11;
        b = 0x13;
        sp_move_822E6160((SP_822E6160 *)(o + 0x1fc),
                         fn_822E7DC8(&t6, &key, o, &a, &b, lbl_831D14D8 + 0x8c));
        if (t6.pn != 0) {
            fn_822315A0(t6.pn);
        }

        a = 0x10;
        b = 0x12;
        sp_move_822E6160((SP_822E6160 *)(o + 0x204),
                         fn_822E7DC8(&t7, &key, o, &a, &b, lbl_831D14D8 + 0x8c));
        if (t7.pn != 0) {
            fn_822315A0(t7.pn);
        }
    }
}
