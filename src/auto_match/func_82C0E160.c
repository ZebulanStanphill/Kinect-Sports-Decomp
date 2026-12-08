typedef struct List_82C0E160 {
    struct List_82C0E160 *next;
    struct List_82C0E160 *prev;
} List_82C0E160;

typedef struct Group_82C0E160 {
    unsigned char flag;
    int value;
    List_82C0E160 list;
} Group_82C0E160;

struct Obj_82C0E160;

typedef struct Vtbl_82C0E160 {
    void *pad00[8];
    int (*f20)(struct Obj_82C0E160 *self);
    void *pad24[4];
    int (*f34)(struct Obj_82C0E160 *self);
    void *pad38[2];
    int (*f40)(struct Obj_82C0E160 *self, int arg);
    int (*f44)(struct Obj_82C0E160 *self, int arg);
} Vtbl_82C0E160;

typedef struct Obj_82C0E160 {
    Vtbl_82C0E160 *vt;
    char pad04[0x50];
    Group_82C0E160 groups[8];
    char padD4[0x34];
    void *handles[4];
} Obj_82C0E160;

typedef struct Params_82C0E160 {
    int a;
    int b;
    int has;
    int p0;
    int p1;
    int p2;
    int p3;
} Params_82C0E160;

extern void *fn_82A1E0C0(int a, int size, void *proc, void *ctx, int b, int c);
extern void fn_82A1E508(void *h, int v);
extern void fn_82C0D5B0(void);
extern void fn_82C0D5E0(void);
extern void fn_82C0D610(void);
extern void fn_82C0D640(void);

int fn_82C0E160(Obj_82C0E160 *o, Params_82C0E160 *p)
{
    int hr;
    Group_82C0E160 *g;
    int v0;
    int v1;
    int v2;
    int v3;

    hr = o->vt->f34(o);
    if (hr < 0)
        goto fail;

    g = &o->groups[0];
    g->value = 0;
    g->flag = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[1];
    g->value = 0;
    g->flag = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[2];
    g->value = 0;
    g->flag = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[3];
    g->value = 0;
    g->flag = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[4];
    g->flag = 0;
    g->value = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[5];
    g->flag = 0;
    g->value = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[6];
    g->flag = 0;
    g->value = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;
    g = &o->groups[7];
    g->flag = 0;
    g->value = 1;
    g->list.next = &g->list;
    g->list.prev = &g->list;

    o->handles[0] = fn_82A1E0C0(0, 0x10000, (void *)fn_82C0D5B0, o, 4, 0);
    if (o->handles[0] == 0)
        hr = o->vt->f20(o);
    if (hr < 0)
        goto fail;
    o->handles[1] = fn_82A1E0C0(0, 0x10000, (void *)fn_82C0D5E0, o, 4, 0);
    if (o->handles[1] == 0)
        hr = o->vt->f20(o);
    if (hr < 0)
        goto fail;
    o->handles[2] = fn_82A1E0C0(0, 0x10000, (void *)fn_82C0D610, o, 4, 0);
    if (o->handles[2] == 0)
        hr = o->vt->f20(o);
    if (hr < 0)
        goto fail;
    o->handles[3] = fn_82A1E0C0(0, 0x10000, (void *)fn_82C0D640, o, 4, 0);
    if (o->handles[3] == 0)
        hr = o->vt->f20(o);
    if (hr < 0)
        goto fail;

    if (p->has != 0) {
        v0 = p->p0;
        v1 = p->p1;
        v2 = p->p2;
        v3 = p->p3;
    } else {
        v1 = 1;
        v0 = 3;
        v2 = 3;
        v3 = 2;
    }
    fn_82A1E508(o->handles[1], v1);
    fn_82A1E508(o->handles[3], v3);
    fn_82A1E508(o->handles[0], v0);
    fn_82A1E508(o->handles[2], v2);

    hr = o->vt->f40(o, p->a);
    if (hr >= 0) {
        hr = o->vt->f44(o, p->b);
        if (hr >= 0)
            return hr;
    }
fail:
    o->vt->f34(o);
    return hr;
}
