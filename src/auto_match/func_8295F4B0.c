typedef struct Desc_8295F4B0 {
    unsigned int flags; /* 0x00 */
    int pad04;          /* 0x04 */
    int *data;          /* 0x08 */
    int pad0C;          /* 0x0C */
    int *idx;           /* 0x10 */
} Desc_8295F4B0;

typedef struct Obj_8295F4B0 Obj_8295F4B0;

typedef struct Vtbl_8295F4B0 {
    void *pad[76];
    int (*f130)(Obj_8295F4B0 *, int);
    int (*f134)(Obj_8295F4B0 *);
    int (*f138)(Obj_8295F4B0 *, int, int, int);
    int (*f13c)(Obj_8295F4B0 *, int, int, int);
    int (*f140)(Obj_8295F4B0 *, int, int *, int *, int *);
    int (*f144)(Obj_8295F4B0 *, int *, unsigned int, int *, int);
    int (*f148)(Obj_8295F4B0 *, int, int *, int *);
    int (*f14c)(Obj_8295F4B0 *, int *, unsigned int, int, int *);
} Vtbl_8295F4B0;

struct Obj_8295F4B0 {
    Vtbl_8295F4B0 *vt;   /* 0x00 */
    int pad04[4];        /* 0x04 */
    int *table;          /* 0x14 */
    int pad18[59];       /* 0x18 */
    Desc_8295F4B0 *desc; /* 0x104 */
};

extern int fn_82953B18(int);
extern int fn_829548C8(Obj_8295F4B0 *);
extern int fn_8295D0A8(Obj_8295F4B0 *, int);

int fn_8295F4B0(Obj_8295F4B0 *p)
{
    unsigned int n;
    unsigned int i;
    int *e;
    unsigned int flag;
    int hr;
    int a;
    int b;
    int c;
    int d;
    int g;
    int f;
    int x;

    n = p->desc->flags & 0xfffff;
    hr = p->vt->f130(p, 4);
    hr = fn_8295D0A8(p, hr);
    if (hr < 0)
        goto done;
    hr = p->vt->f140(p, p->table[*p->desc->idx], &a, &d, &c);
    if (hr < 0)
        goto done;
    hr = p->vt->f144(p, p->desc->idx, n, &b, c);
    if (hr < 0)
        goto done;
    hr = p->vt->f138(p, a, b, d);
    if (hr < 0)
        goto done;
    for (i = 0; i < 3; i++) {
        e = &p->desc->data[i * n];
        if (i == 1 && (p->desc->flags & 0xfff00000) == 0x70400000)
            flag = 1;
        else
            flag = 0;
        hr = p->vt->f148(p, p->table[*e], &a, &g);
        if (hr < 0)
            goto done;
        hr = p->vt->f14c(p, e, n, b, &f);
        if (hr < 0)
            goto done;
        if (flag)
            x = fn_82953B18(a);
        else
            x = a;
        hr = p->vt->f13c(p, x, f, g);
        if (hr < 0)
            goto done;
    }
    hr = p->vt->f134(p);
    if (hr < 0)
        goto done;
    hr = fn_829548C8(p);
    if (hr < 0)
        goto done;
    return 0;
done:
    return hr;
}
