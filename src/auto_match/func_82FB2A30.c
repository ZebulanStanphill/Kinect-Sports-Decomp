typedef struct Desc_82FB2A30 {
    unsigned int kind;
    unsigned int f4;
    unsigned int f8;
    int fc;
    short f10;
    unsigned short f12;
    unsigned short f14;
    unsigned char f16;
    unsigned char f17;
} Desc_82FB2A30;

typedef struct Obj_82FB2A30 Obj_82FB2A30;

typedef struct ObjVt_82FB2A30 {
    void *f0;
    unsigned char (*f4)(Obj_82FB2A30 *);
} ObjVt_82FB2A30;

struct Obj_82FB2A30 {
    ObjVt_82FB2A30 *vt;
    int pad4;
    unsigned int f8;
    unsigned short fc;
    unsigned short fe;
    unsigned int *f10;
    unsigned int *f14;
    int pad18;
    int f1c;
    char pad20[8];
    unsigned short f28;
};

typedef struct Self_82FB2A30 {
    int pad[4];
    Obj_82FB2A30 **arr;
} Self_82FB2A30;

extern int fn_82FB7748(Obj_82FB2A30 *);

unsigned char fn_82FB2A30(void *p1, Self_82FB2A30 *self, Desc_82FB2A30 **cur, unsigned int n)
{
    unsigned int i;
    for (i = 0; i < n; i++) {
        Desc_82FB2A30 *d = *cur;
        Obj_82FB2A30 *o;
        *cur = d + 1;
        if (d->kind == 0) {
            o = *(Obj_82FB2A30 **)((char *)self->arr + i * 4);
            if (o->vt->f4(o) != 0)
                return 1;
            if (o->f28 != d->f14)
                return 1;
            if (o->fc != d->f10)
                return 1;
            if (o->fe != d->f12)
                return 1;
            if (o->f1c != d->fc)
                return 1;
            if (fn_82FB7748(o) != (d->f17 != 0))
                return 1;
            if (o->f8 != d->f4)
                return 1;
            if ((unsigned int)(o->f14 - o->f10) != d->f8)
                return 1;
            if (d->f8 == 0)
                return 0;
            if (fn_82FB2A30(p1, (Self_82FB2A30 *)o, cur, d->f8) != 0)
                return 1;
        } else {
            o = *(Obj_82FB2A30 **)((char *)self->arr + i * 4);
            if (o->vt->f4(o) == 0)
                return 1;
            if (o->fc != d->f10)
                return 1;
            if (o->fe != d->f12)
                return 1;
            if ((unsigned int)o->f10 != d->kind)
                return 1;
            if (o->f8 != d->f4)
                return 1;
        }
    }
    return 0;
}
