typedef unsigned __int64 U64;

typedef struct Pair_829504D0 {
    unsigned int a;
    unsigned int b;
} Pair_829504D0;

typedef struct Node_829504D0 {
    int pad0;
    int f4;
    int pad8;
    int fc;
    int f10;
    char pad14[0x38 - 0x14];
    int link;
    unsigned int f3c;
} Node_829504D0;

typedef struct Sub_829504D0 {
    unsigned int flags;
    int pad4;
    unsigned int *arr;
    int padc;
    void *data;
} Sub_829504D0;

typedef struct Dest_829504D0 {
    U64 v0;
    Pair_829504D0 p;
    unsigned int x10;
    unsigned int x14;
} Dest_829504D0;

typedef struct Obj_829504D0 {
    int pad0;
    int pad4;
    Dest_829504D0 *dest;
    int padc;
    void *data;
} Obj_829504D0;

struct Owner_829504D0;

typedef struct VT_829504D0 {
    char pad[0x30];
    int (*f30)(struct Owner_829504D0 *, Obj_829504D0 *);
} VT_829504D0;

typedef struct Owner_829504D0 {
    VT_829504D0 *vt;
    int pad4[4];
    Node_829504D0 **nodes;
    char pad18[0x104 - 0x18];
    Sub_829504D0 *sub;
} Owner_829504D0;

typedef struct Info_829504D0 {
    U64 v0;
    U64 pad8;
    Pair_829504D0 p;
    U64 pad18;
    unsigned int e;
    unsigned int pad24[31];
} Info_829504D0;

typedef struct Quad_829504D0 {
    int a;
    int b;
    int c;
    int d;
} Quad_829504D0;

extern unsigned char lbl_820376B0[];
extern double lbl_82005710;

extern int fn_8294AC48(Owner_829504D0 *, Sub_829504D0 *, void *, unsigned int **,
                       unsigned int *, Info_829504D0 *, Quad_829504D0 *, unsigned int, int);
extern void *fn_82963998(unsigned int);
extern Obj_829504D0 *fn_829632A0(void *);
extern int fn_82963A30(Obj_829504D0 *, unsigned int, int, unsigned int, int);
extern int fn_829632F0(Obj_829504D0 *, Sub_829504D0 *);
extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int fn_82964628(Owner_829504D0 *, int, int, int, double);
extern int fn_82963D50(Sub_829504D0 *, Obj_829504D0 *);
extern void fn_82BA02A8(Obj_829504D0 *);
extern void fn_829639F0(Obj_829504D0 *);

int fn_829504D0(Owner_829504D0 *p)
{
    unsigned int buf;
    Quad_829504D0 s;
    unsigned int *ptrs[16];
    Info_829504D0 info;
    Obj_829504D0 *obj;
    void *mem;
    unsigned int count;
    unsigned int i;
    int flag;
    int hr;
    unsigned int i0;
    unsigned int i1;
    unsigned int a;
    unsigned int b;
    Node_829504D0 *n0;
    Node_829504D0 *n1;
    double f;

    obj = 0;
    s.d = 3;
    count = p->sub->flags & 0xfffff;
    buf = 0;
    s.a = 0;
    s.b = 1;
    s.c = 2;
    flag = 0;
    if (fn_8294AC48(p, p->sub, lbl_820376B0 - 0x60, ptrs, &buf, &info, &s, count, 1) != 0) {
        hr = fn_8294AC48(p, p->sub, lbl_820376B0, ptrs, &buf, &info, &s, count, 1);
        if (hr != 0) {
            return hr;
        }
        flag = 1;
    }
    if (*ptrs[0] != 0x50000002u) {
        return 1;
    }
    for (i = 1; i < count; i++) {
        if (p->sub->arr[i] != p->sub->arr[0]) {
            return 1;
        }
        if (p->sub->arr[count + i] != p->sub->arr[count]) {
            return 1;
        }
    }
    mem = fn_82963998(0x74);
    if (mem != 0) {
        obj = fn_829632A0(mem);
    }
    if (obj == 0) {
        hr = (int)0x8007000E;
    } else {
        hr = fn_82963A30(obj, 0x70800002, 6, count, 0);
        if (hr >= 0) {
            hr = fn_829632F0(obj, p->sub);
            if (hr >= 0) {
                memcpy(obj->data, p->sub->data, count * 4);
                obj->dest->v0 = info.v0;
                if (flag == 0) {
                    obj->dest->p = info.p;
                } else {
                    a = info.p.a;
                    b = info.p.b;
                    n0 = p->nodes[a];
                    n1 = p->nodes[b];
                    if (n0->link != -1) {
                        a = n0->link;
                        n0 = p->nodes[a];
                    }
                    if (n1->link != -1) {
                        b = n1->link;
                        n1 = p->nodes[b];
                    }
                    f = lbl_82005710;
                    i0 = fn_82964628(p, n0->f4, n0->fc, n0->f10, f);
                    i1 = fn_82964628(p, n1->f4, n1->fc, n1->f10, f);
                    if (i0 == 0xFFFFFFFFu || i1 == 0xFFFFFFFFu) {
                        goto oom;
                    }
                    p->nodes[i0]->f3c = a ^ 0x80000;
                    p->nodes[i1]->f3c = b ^ 0x80000;
                    p->nodes[i0]->link = a;
                    p->nodes[i1]->link = b;
                    obj->dest->p.a = i0;
                    obj->dest->p.b = i1;
                }
                obj->dest->x14 = (obj->dest->x10 = info.e);
                if (p->vt->f30(p, obj) != 0) {
                    hr = 1;
                } else {
                    hr = fn_82963D50(p->sub, obj);
                }
            }
        }
        goto cleanup;
oom:
        hr = (int)0x8007000E;
cleanup:
        fn_82BA02A8(obj);
        fn_829639F0(obj);
    }
    return hr;
}
