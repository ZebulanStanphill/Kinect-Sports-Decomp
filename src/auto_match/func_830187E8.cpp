struct Obj_830187E8 {
    virtual void unused();
    virtual void write(short id, float *val, int size);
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

struct Elem_830187E8 {
    int pad0;
    int key;
    int data[3];
};

struct Entry_830187E8 {
    Obj_830187E8 *obj;
    int id;
    int ctx;
    int type;
    Elem_830187E8 *begin;
    Elem_830187E8 *end;
};

struct Node_830187E8 {
    Node_830187E8 *next;
    Entry_830187E8 e;
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);
extern "C" void fn_82FEF5A0(Obj_830187E8 *obj, short id, float *val, int size);
extern "C" float *fn_82FFE0F0(void *table, int key);
extern "C" float fn_83015B10(void *data, float v);
extern "C" unsigned char fn_83017108(char *self, int key, int ctx, float *out, unsigned char *flag);
extern "C" void fn_83034FA0(void);

static __forceinline float Sum_830187E8(char *self, Entry_830187E8 *e, unsigned char *flag)
{
    Elem_830187E8 *it;
    int ctx;
    float v;
    float sum;

    ctx = e->ctx;
    sum = 0.0f;
    for (it = e->begin; it != e->end; it++) {
        if (fn_83017108(self, it->key, ctx, &v, flag) == 0) {
            float *p = fn_82FFE0F0(self + 0x61c, it->key);
            float val;
            if (p != 0)
                val = *p;
            else
                val = 0.0f;
            v = val;
        }
        sum = fn_83015B10(it->data, v) + sum;
    }
    return sum;
}

extern "C" int fn_830187E8(char *self, Obj_830187E8 *obj)
{
    Node_830187E8 *n;
    unsigned char flag;

    RtlEnterCriticalSection(self + 0x720);
    for (n = *(Node_830187E8 **)(self + 0x6a0); n != 0; n = n->next) {
        Entry_830187E8 *e = &n->e;
        if (e->obj == obj) {
            int t = e->type;
            if (t == 2 || t == 1) {
                e->obj->reset();
            } else if (t == 0) {
                float res = Sum_830187E8(self, e, &flag);
                e->obj->write((short)e->id, &res, 4);
            } else if (t == 4) {
                float res = Sum_830187E8(self, e, &flag);
                fn_82FEF5A0(e->obj, (short)e->id, &res, 4);
            } else {
                fn_83034FA0();
            }
        }
    }
    RtlLeaveCriticalSection(self + 0x720);
    return 1;
}
