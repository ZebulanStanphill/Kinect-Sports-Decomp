typedef struct Elem_83017A30 {
    int unk0;
    int key;
    char sub[0xc];
} Elem_83017A30;

struct Obj_83017A30 {
    virtual void unused();
    virtual void write(short, float *, int);
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void reset();
};

typedef struct Param_83017A30 {
    Obj_83017A30 *obj;
    int id;
    int arg;
    int type;
    Elem_83017A30 *begin;
    Elem_83017A30 *end;
} Param_83017A30;

extern "C" int fn_82FEF5A0(Obj_83017A30 *obj, short id, float *data, int size);
extern "C" float *fn_82FFE0F0(void *table, int key);
extern "C" float fn_83015B10(void *p, float v);
extern "C" unsigned char fn_83017108(char *ctx, int key, int arg, float *out, unsigned char *exact);
extern "C" void fn_83034FA0(Obj_83017A30 *obj);

static __forceinline float Sum_83017A30(char *ctx, Param_83017A30 *p)
{
    Elem_83017A30 *e;
    int arg;
    unsigned char exact;
    float v;
    float total;

    arg = p->arg;
    total = 0.0f;
    for (e = p->begin; e != p->end; e++) {
        if (fn_83017108(ctx, e->key, arg, &v, &exact) == 0) {
            float *f = fn_82FFE0F0(ctx + 0x61c, e->key);
            float val;
            if (f != 0)
                val = *f;
            else
                val = 0.0f;
            v = val;
        }
        total = fn_83015B10(e->sub, v) + total;
    }
    return total;
}

extern "C" void fn_83017A30(char *ctx, Param_83017A30 *p)
{
    int t;

    t = p->type;
    if (t == 2 || t == 1) {
        p->obj->reset();
    } else if (t == 0) {
        float value = Sum_83017A30(ctx, p);
        p->obj->write((short)p->id, &value, 4);
    } else if (t == 4) {
        float value = Sum_83017A30(ctx, p);
        fn_82FEF5A0(p->obj, (short)p->id, &value, 4);
    } else {
        fn_83034FA0(p->obj);
    }
}
