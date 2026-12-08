typedef struct Dev_8295E918 Dev_8295E918;

typedef struct Rec_8295E918 {
    int pad0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
    int f18;
} Rec_8295E918;

typedef struct Q_8295E918 {
    int pad0[2];
    int *idx;
    unsigned int n;
    int *first;
} Q_8295E918;

typedef struct VT_8295E918 {
    void *s[77];
    int (*f134)(Dev_8295E918 *);
    int (*f138)(Dev_8295E918 *, int, int, unsigned int);
    int (*f13c)(Dev_8295E918 *, int, int, int);
    int (*f140)(Dev_8295E918 *, Rec_8295E918 *, int *, int, int *);
    int (*f144)(Dev_8295E918 *, int *, unsigned int, int *, int);
    int (*f148)(Dev_8295E918 *, Rec_8295E918 *, int *, int *);
    int (*f14c)(Dev_8295E918 *, int *, unsigned int, int, int *);
} VT_8295E918;

struct Dev_8295E918 {
    VT_8295E918 *vt;
    char pad4[0x10];
    Rec_8295E918 **tab;
    char pad18[0x1c];
    unsigned int f34;
    char pad38[0xcc];
    Q_8295E918 *q;
};

extern int fn_829548C8(Dev_8295E918 *);
extern int fn_8295D0A8(Dev_8295E918 *, int);

int fn_8295E918(Dev_8295E918 *param_1)
{
    unsigned int i;
    Rec_8295E918 *a;
    Rec_8295E918 *b;
    Rec_8295E918 *c;
    int hr;
    unsigned int flags;
    int s50;
    int s54;
    int s58;
    int s5c;
    int s60;

    if (param_1->f34 == 0) {
        return 0x80004001;
    }
    if (param_1->q->n != 0) {
        i = 0;
        a = param_1->tab[*param_1->q->first];
        do {
            b = param_1->tab[param_1->q->idx[param_1->q->n * i]];
            if (b->f4 != a->f4 || b->f8 != a->f8 || b->fc != a->fc || b->f10 != a->f10) {
                hr = fn_8295D0A8(param_1, 1);
                if (hr < 0) {
                    return hr;
                }
                c = param_1->tab[b->f14];
                flags = c->fc & 0x7ff | 0xb0001000;
                switch (c->f10) {
                case 0:
                    flags |= 0;
                    break;
                case 1:
                    flags |= 0x550000;
                    break;
                case 2:
                    flags |= 0xaa0000;
                    break;
                case 3:
                    flags |= 0xff0000;
                    break;
                }
                if (b->f18 == 0) {
                    flags |= 0xd000000;
                }
                hr = param_1->vt->f140(param_1, param_1->tab[*param_1->q->first], &s50, 0, &s58);
                if (hr < 0) {
                    return hr;
                }
                hr = param_1->vt->f144(param_1, param_1->q->first, param_1->q->n, &s54, s58);
                if (hr < 0) {
                    return hr;
                }
                hr = param_1->vt->f138(param_1, s50, s54, flags);
                if (hr < 0) {
                    return hr;
                }
                hr = param_1->vt->f148(param_1, param_1->tab[param_1->q->idx[param_1->q->n * i]], &s50, &s5c);
                if (hr < 0) {
                    return hr;
                }
                hr =
                    param_1->vt->f14c(param_1, param_1->q->idx + param_1->q->n * i, param_1->q->n, s54, &s60);
                if (hr < 0) {
                    return hr;
                }
                hr = param_1->vt->f13c(param_1, s50, s60, s5c);
                if (hr < 0) {
                    return hr;
                }
                hr = param_1->vt->f134(param_1);
                if (hr < 0) {
                    return hr;
                }
                hr = fn_829548C8(param_1);
                if (hr < 0) {
                    return hr;
                }
            }
            i = i + 1;
        } while (i < 2);
    }
    return 0;
}
