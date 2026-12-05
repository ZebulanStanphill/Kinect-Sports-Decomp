extern char lbl_8202F194[];
extern int *fn_82934160();
extern void *fn_829301D0(int, int, int);

typedef struct Q_82933250 {
    unsigned __int64 v[4];
} Q_82933250;

struct Sub_82933250;

typedef struct SubVT_82933250 {
    int pad;
    struct Sub_82933250 *(*clone)(struct Sub_82933250 *self);
} SubVT_82933250;

typedef struct Sub_82933250 {
    SubVT_82933250 *vt;
} Sub_82933250;

typedef struct Obj_82933250 {
    void *vt;
    int f04;
    int f08;
    int f0c;
    Sub_82933250 *f10;
    int f14;
    int f18;
    int f1c;
    Sub_82933250 *f20;
    Sub_82933250 *f24;
    int f28;
    int f2c;
    Q_82933250 q;
} Obj_82933250;

Obj_82933250 *fn_82933250(Obj_82933250 *src)
{
    Obj_82933250 *mem;
    Obj_82933250 *o;

    mem = fn_829301D0(*fn_82934160(), 0x50, 0x10);
    if (mem != 0) {
        mem->vt = lbl_8202F194;
        mem->f04 = 0xe;
        mem->f08 = 0;
        mem->f0c = 0;
        mem->f10 = 0;
        mem->f14 = 0;
        mem->f18 = 0;
        mem->f1c = 0;
        mem->f20 = 0;
        mem->f24 = 0;
        mem->f28 = 1;
        mem->f2c = 0;
        mem->q.v[0] = 0;
        mem->q.v[1] = 0;
        mem->q.v[2] = 0;
        mem->q.v[3] = 0;
        o = mem;
    } else {
        o = 0;
    }
    if (o == 0)
        return 0;
    o->f14 = src->f14;
    o->f18 = src->f18;
    o->f1c = src->f1c;
    o->f28 = src->f28;
    o->q = src->q;
    o->f2c = src->f2c;
    if (src->f10 != 0) {
        o->f10 = src->f10->vt->clone(src->f10);
        if (o->f10 == 0)
            goto fail;
    }
    if (src->f20 != 0) {
        o->f20 = src->f20->vt->clone(src->f20);
        if (o->f20 == 0)
            goto fail;
    }
    if (src->f24 != 0) {
        o->f24 = src->f24->vt->clone(src->f24);
        if (o->f24 == 0)
            goto fail;
    }
    return o;
fail:
    return 0;
}
