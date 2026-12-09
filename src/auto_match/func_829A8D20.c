typedef struct E1_829A8D20 {
    char pad0[4];
    unsigned f4;
    unsigned f8;
    unsigned fc;
    char pad10[0x5c];
    int f6c;
} E1_829A8D20;

typedef struct Info_829A8D20 {
    char pad0[4];
    unsigned flags;
} Info_829A8D20;
typedef struct Obj_829A8D20 Obj_829A8D20;

struct Obj_829A8D20 {
    struct {
        char pad[0x70];
        int (*f70)(Obj_829A8D20 *, int);
    } *vt;

    char pad4[0xc];
    Info_829A8D20 **p10;
    E1_829A8D20 **p14;
    char pad18[0x64];
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    char pad98[0x32];
    unsigned short fca;
};

typedef struct Msg_829A8D20 {
    unsigned w0;
    unsigned size;
    int *idx;
} Msg_829A8D20;

int fn_829A8D20(Obj_829A8D20 *o, Msg_829A8D20 *m, unsigned *out)
{
    unsigned b, n, cnt, x, y, k;
    unsigned A[18];
    unsigned B[18];
    if (m == 0)
        return 1;
    b = m->w0 & 0xfff00000;
    if (b != 0 && b != 0x20700000) {
        n = m->w0 & 0xfffff;
        cnt = m->size / n;
        if (b == 0x70500000 || b == 0x70600000 || b == 0x70700000)
            cnt = 2;
        if (cnt > 1) {
            int i1 = o->f80, i2 = o->f88, i0 = o->f7c;
            A[i1] = 0;
            A[i2] = 0;
            B[i1] = 1;
            B[i2] = 3;
            x = 0;
            y = 0;
            A[i0] = 0;
            B[i0] = 1;
            if (cnt != 0) {
                do {
                    E1_829A8D20 *e1 = o->p14[m->idx[y * n]];
                    unsigned fl = o->p10[e1->f4]->flags;
                    unsigned slot;
                    if ((fl & 0x200) != 0 && (fl & 0x80) == 0) {
                        slot = o->f7c;
                    } else if ((fl & 0x80) != 0) {
                        slot = o->f94;
                    } else if ((fl & 0x10) != 0 && (fl & 0x200) == 0 && o->vt->f70(o, e1->f6c) != 0xffff) {
                        slot = o->f80;
                    } else {
                        slot = o->f88;
                    }
                    for (k = 0; k < y; k++) {
                        E1_829A8D20 *e2 = o->p14[m->idx[k * n]];
                        int same = e1->f4 == e2->f4 && e1->f8 == e2->f8 && e1->fc == e2->fc;
                        if (same)
                            break;
                    }
                    if (k == y) {
                        unsigned c = A[slot];
                        A[slot] = c + 1;
                        if (c + 1 > B[slot])
                            goto fail;
                    }
                    if (o->fca >= 0x200 && o->f7c == slot) {
                        x++;
                        if (x > 2)
                            goto fail;
                    }
                    y++;
                } while (y < cnt);
            }
        }
    }
    return 0;
fail:
    if (out != 0)
        *out = y;
    return 1;
}
