typedef struct Obj_827611B8 Obj_827611B8;
typedef struct Node_827611B8 Node_827611B8;

typedef struct {
    void *pad[17];
    void (*getSize)(Obj_827611B8 *self, unsigned int *a, unsigned int *b);
} ObjVtbl_827611B8;

struct Obj_827611B8 {
    ObjVtbl_827611B8 *vt;
};

struct Node_827611B8 {
    int pad[8];
    unsigned char flags;
};

typedef struct {
    int v[3];
} Key_827611B8;

typedef struct {
    int pad[5];
    Key_827611B8 key;
    unsigned char done;
    unsigned char rest[0x5f];
} Walker_827611B8;

typedef struct {
    Node_827611B8 *node;
    int extra;
} Iter_827611B8;

typedef struct {
    unsigned char data[16];
    unsigned int count;
    int pad[3];
} Buf_827611B8;

typedef struct {
    unsigned char data[0x80];
} Big_827611B8;

extern void fn_82760648(Walker_827611B8 *out, Obj_827611B8 *o);
extern void fn_8275FD58(void *out, void *in);
extern void fn_8275E130(Iter_827611B8 *it, float *x, float *y);
extern void fn_8275D2B8(Big_827611B8 *out, Node_827611B8 *n);
extern unsigned int fn_8275FDB0(Iter_827611B8 *it);
extern void fn_8275E498(Iter_827611B8 *it, Buf_827611B8 *out);

static __forceinline int cmpBytes_827611B8(const unsigned char *p, const unsigned char *q, unsigned int n)
{
    int d = 0;
    if (n != 0) {
        const unsigned char *e = p + n;
        do {
            d = *p - *q;
            if (d != 0)
                break;
            p++;
            q++;
        } while (p != e);
    }
    return d;
}

static __forceinline unsigned char isEnd_827611B8(Node_827611B8 *n)
{
    return n->flags == 1 || (n->flags & 0x80) == 0;
}

int fn_827611B8(Obj_827611B8 *param_1, Obj_827611B8 *param_2)
{
    unsigned int a0, a1, b0, b1;
    Walker_827611B8 wa, wb;
    Key_827611B8 ka, kb;
    Iter_827611B8 a, b, t1, t2;
    float ax, ay, bx, by;
    Big_827611B8 buf1, buf2;
    Buf_827611B8 da, db;
    Node_827611B8 *na, *nb;
    unsigned int c1;

    a0 = 0;
    a1 = 0;
    param_1->vt->getSize(param_1, &a0, &a1);
    b0 = 0;
    b1 = 0;
    param_2->vt->getSize(param_2, &b0, &b1);
    if (a0 != b0 || a1 != b1)
        return 0;

    fn_82760648(&wa, param_1);
    fn_82760648(&wb, param_2);
    for (;;) {
        if (wa.done == 1)
            return 1;
        if (wb.done == 1)
            return 0;
        ka = wa.key;
        kb = wb.key;
        if (cmpBytes_827611B8((const unsigned char *)&ka, (const unsigned char *)&kb, sizeof(Key_827611B8)) != 0)
            return 0;
        fn_8275FD58(&a, &wa);
        fn_8275FD58(&b, &wb);
        fn_8275E130(&a, &ax, &ay);
        fn_8275E130(&b, &bx, &by);
        if (ax != bx || ay != by)
            return 0;
        na = a.node;
        fn_8275D2B8(&buf1, na);
        fn_8275FD58(&t1, &buf1);
        c1 = fn_8275FDB0(&t1);
        nb = b.node;
        fn_8275D2B8(&buf2, nb);
        fn_8275FD58(&t2, &buf2);
        if (c1 != fn_8275FDB0(&t2))
            return 0;
        while (!isEnd_827611B8(na)) {
            if (isEnd_827611B8(nb))
                return 0;
            fn_8275E498(&a, &da);
            fn_8275E498(&b, &db);
            if (da.count != db.count)
                return 0;
            if (cmpBytes_827611B8(da.data, db.data, da.count * 4) != 0)
                return 0;
            na = a.node;
            nb = b.node;
        }
    }
}
