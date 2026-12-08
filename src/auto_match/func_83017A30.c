typedef struct Elem_83017A30 {
    int unk0;
    int key;
    char sub[0xc];
} Elem_83017A30;

typedef struct Obj_83017A30 Obj_83017A30;

typedef struct Vtbl_83017A30 {
    void *slot0;
    void (*write)(Obj_83017A30 *self, short id, float *data, int size);
    void *slots[18];
    void (*reset)(Obj_83017A30 *self);
} Vtbl_83017A30;

struct Obj_83017A30 {
    Vtbl_83017A30 *vt;
};

typedef struct Param_83017A30 {
    Obj_83017A30 *obj;
    int id;
    int arg;
    int type;
    Elem_83017A30 *begin;
    Elem_83017A30 *end;
} Param_83017A30;

typedef struct Locals_83017A30 {
    int buf;
    float v;
    float total;
} Locals_83017A30;

extern void fn_82FEF5A0(Obj_83017A30 *obj, short id, float *data, int size);
extern float *fn_82FFE0F0(void *table, int key);
extern float fn_83015B10(void *p, float v);
extern unsigned char fn_83017108(char *ctx, int key, int arg, float *out, void *out2);
extern void fn_83034FA0(Obj_83017A30 *obj);

static __forceinline void Sum_83017A30(char *ctx, Param_83017A30 *p, Locals_83017A30 *l)
{
    Elem_83017A30 *e;
    int arg;
    float total;

    arg = p->arg;
    total = 0.0f;
    for (e = p->begin; e != p->end; e++) {
        if (fn_83017108(ctx, e->key, arg, &l->v, &l->buf) == 0) {
            float *f = fn_82FFE0F0(ctx + 0x61c, e->key);
            float val;
            if (f != 0)
                val = *f;
            else
                val = 0.0f;
            l->v = val;
        }
        total = fn_83015B10(e->sub, l->v) + total;
    }
    l->total = total;
}

void fn_83017A30(char *ctx, Param_83017A30 *p)
{
    int t;
    Locals_83017A30 l;

    t = p->type;
    if (t == 2 || t == 1) {
        p->obj->vt->reset(p->obj);
    } else if (t == 0) {
        Sum_83017A30(ctx, p, &l);
        p->obj->vt->write(p->obj, (short)p->id, &l.total, 4);
    } else if (t == 4) {
        Sum_83017A30(ctx, p, &l);
        fn_82FEF5A0(p->obj, (short)p->id, &l.total, 4);
    } else {
        fn_83034FA0(p->obj);
    }
}
