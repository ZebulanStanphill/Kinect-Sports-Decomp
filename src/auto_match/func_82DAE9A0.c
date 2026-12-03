typedef struct Obj_82DAE9A0 Obj_82DAE9A0;

typedef struct {
    void *slot0;
    void (*update)(Obj_82DAE9A0 *self, void *owner);
} ObjVtbl_82DAE9A0;

struct Obj_82DAE9A0 {
    ObjVtbl_82DAE9A0 *vt;
};

typedef struct {
    Obj_82DAE9A0 **data;
    int count;
} Array_82DAE9A0;

typedef struct {
    unsigned char pad[0x168];
    Array_82DAE9A0 arr;
} Owner_82DAE9A0;

typedef struct {
    const char *name;
    unsigned int time;
    unsigned int pad;
} ProfEntry_82DAE9A0;

typedef struct {
    int pad0;
    ProfEntry_82DAE9A0 *cur;
    int pad8;
    ProfEntry_82DAE9A0 *end;
} ProfCtx_82DAE9A0;

extern void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
extern void fn_82DAD5A8(Array_82DAE9A0 *a);
extern unsigned int lbl_8323B4A0;

void fn_82DAE9A0(Owner_82DAE9A0 *p)
{
    Array_82DAE9A0 *a = &p->arr;
    int n = a->count;
    int last;
    int i;
    last = n;

    for (i = n - 1; i >= 0; i--) {
        if (last > a->count) {
            i += a->count - last;
            last = a->count;
        }
        if (a->data[i] != 0) {
            ProfCtx_82DAE9A0 *ctx;
            ProfEntry_82DAE9A0 *e;
            Obj_82DAE9A0 *o;

            ctx = (ProfCtx_82DAE9A0 *)KeTlsGetValue(lbl_8323B4A0);
            e = ctx->cur;
            if (e < ctx->end) {
                e->name = "TtpostSimCb";
                e->time = (unsigned int)__mftb();
                ctx->cur = e + 1;
            }
            o = a->data[i];
            o->vt->update(o, p);
            ctx = (ProfCtx_82DAE9A0 *)KeTlsGetValue(lbl_8323B4A0);
            e = ctx->cur;
            if (e < ctx->end) {
                e->name = "Et";
                e->time = (unsigned int)__mftb();
                ctx->cur = e + 1;
            }
        }
    }
    fn_82DAD5A8(a);
}
