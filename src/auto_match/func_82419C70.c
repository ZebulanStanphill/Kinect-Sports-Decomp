typedef struct Inst_82419C70 {
    char pad0[4];
    unsigned char x4;
} Inst_82419C70;

typedef struct Res_82419C70 {
    char pad0[0x24];
    int x24;
} Res_82419C70;

typedef struct B_82419C70 {
    char pad0[0xc];
    int xc;
} B_82419C70;

typedef struct A_82419C70 {
    char pad0[0x18];
    B_82419C70 *x18;
} A_82419C70;

struct Self_82419C70;

typedef struct Owner_82419C70 {
    int pad0[53];
    A_82419C70 *xd4;
    int pad1[2706];
    struct Self_82419C70 *x2b20;
} Owner_82419C70;

struct Obj_82419C70;

typedef struct ObjVt_82419C70 {
    void *pad0[16];
    int (*f40)(struct Obj_82419C70 *, int);
} ObjVt_82419C70;

typedef struct Obj_82419C70 {
    ObjVt_82419C70 *vt;
} Obj_82419C70;

typedef struct Self_82419C70 {
    Owner_82419C70 *owner;   /* 0x00 */
    Obj_82419C70 *obj;       /* 0x04 */
    int base;                /* 0x08 */
    int pad0[3];
    int idx;                 /* 0x18 */
    int pad1[5];
    void *x30;               /* 0x30 */
    int pad2[146];
    int x27c;                /* 0x27c */
    int pad3[7];
    int x29c;                /* 0x29c */
    int pad4[4];
    int x2b0;                /* 0x2b0 */
    int pad5[11];
    int x2e0;                /* 0x2e0 */
    float x2e4;              /* 0x2e4 */
    float x2e8;              /* 0x2e8 */
} Self_82419C70;

extern Inst_82419C70 *fn_82250A18(void);
extern Res_82419C70 *fn_82417F58(Self_82419C70 *p);
extern float lbl_821916FC;
extern float lbl_821CC160;
extern Inst_82419C70 *lbl_832975B0;

static __forceinline Inst_82419C70 *getInst_82419C70(void)
{
    Inst_82419C70 *b = lbl_832975B0;
    if (b == 0) {
        b = fn_82250A18();
    }
    return b;
}

int fn_82419C70(Self_82419C70 *p)
{
    Res_82419C70 *r;
    int ok;
    int v;

    r = fn_82417F58(p);
    if (r != 0) {
        ok = (p->x2e0 == 0 || getInst_82419C70()->x4 != 0 || r->x24 == 0);
    } else {
        ok = 1;
    }
    if (p->x30 == 0 && p->x2b0 == 0 && p->x2e4 > lbl_821916FC &&
        p->x2e8 == lbl_821CC160 && (p->x29c == 0 || p->x29c == 6)) {
        Owner_82419C70 *o = p->owner;
        if (p == o->x2b20) {
            v = o->xd4->x18->xc;
        } else {
            v = 0;
        }
        if (v == 0 && ok != 0 && p->x27c == 0) {
            Obj_82419C70 *obj = p->obj;
            if (obj->vt->f40(obj, p->idx * 0x1ac + p->base) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
