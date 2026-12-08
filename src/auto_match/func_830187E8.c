typedef struct Obj_830187E8 Obj_830187E8;

typedef struct {
    void *f0;
    void (*f4)(Obj_830187E8 *self, short id, float *val, int size);
    void *pad[18];
    void (*f50)(Obj_830187E8 *self);
} ObjVtbl_830187E8;

struct Obj_830187E8 {
    ObjVtbl_830187E8 *vt;
};

typedef struct {
    int pad0;
    int key;
    int data[3];
} Elem_830187E8;

typedef struct {
    Obj_830187E8 *obj;
    int id;
    int ctx;
    int type;
    Elem_830187E8 *begin;
    Elem_830187E8 *end;
} Entry_830187E8;

typedef struct Node_830187E8 {
    struct Node_830187E8 *next;
    Entry_830187E8 e;
} Node_830187E8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82FEF5A0(Obj_830187E8 *obj, short id, float *val, int size);
extern float *fn_82FFE0F0(void *table, int key);
extern float fn_83015B10(void *data, float v);
extern unsigned char fn_83017108(char *self, int key, int ctx, float *out, unsigned char *flag);
extern void fn_83034FA0(void);

static __forceinline float lookupDefault_830187E8(char *self, int key)
{
    float *p = fn_82FFE0F0(self + 0x61c, key);
    return p ? *p : 0.0f;
}

int fn_830187E8(char *self, Obj_830187E8 *obj)
{
    Node_830187E8 *n;
    unsigned char flag;

    RtlEnterCriticalSection(self + 0x720);
    for (n = *(Node_830187E8 **)(self + 0x6a0); n != 0; n = n->next) {
        Entry_830187E8 *e = &n->e;
        if (e->obj == obj) {
            int t = e->type;
            if (t == 2 || t == 1) {
                e->obj->vt->f50(e->obj);
            } else if (t == 0) {
                Elem_830187E8 *it = e->begin;
                float sum = 0.0f;
                int ctx = e->ctx;
                float res;
                Obj_830187E8 *o;
                for (; it != e->end; it++) {
                    float v;
                    if (fn_83017108(self, it->key, ctx, &v, &flag) == 0) {
                        v = lookupDefault_830187E8(self, it->key);
                    }
                    sum = fn_83015B10(it->data, v) + sum;
                }
                res = sum;
                o = e->obj;
                o->vt->f4(o, (short)e->id, &res, 4);
            } else if (t == 4) {
                Elem_830187E8 *it = e->begin;
                float sum = 0.0f;
                int ctx = e->ctx;
                float res;
                for (; it != e->end; it++) {
                    float v;
                    if (fn_83017108(self, it->key, ctx, &v, &flag) == 0) {
                        v = lookupDefault_830187E8(self, it->key);
                    }
                    sum = fn_83015B10(it->data, v) + sum;
                }
                res = sum;
                fn_82FEF5A0(e->obj, (short)e->id, &res, 4);
            } else {
                fn_83034FA0();
            }
        }
    }
    RtlLeaveCriticalSection(self + 0x720);
    return 1;
}
