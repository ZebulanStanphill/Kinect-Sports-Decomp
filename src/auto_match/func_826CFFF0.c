typedef struct Obj_826CFFF0 Obj_826CFFF0;

typedef struct {
    char pad0[0x54];
    Obj_826CFFF0 *(*f54)(Obj_826CFFF0 *, int);
    void *f58;
    int (*f5c)(Obj_826CFFF0 *);
} ObjVt_826CFFF0;

struct Obj_826CFFF0 {
    ObjVt_826CFFF0 *vt;
};

typedef struct { Obj_826CFFF0 *p; } Holder_826CFFF0;

typedef struct {
    char pad0[0xc];
    unsigned int flag : 1;
    unsigned int rest : 31;
} Key_826CFFF0;

typedef struct {
    char pad0[0x244];
    Key_826CFFF0 *k244;
    Key_826CFFF0 *k248;
    Key_826CFFF0 *k24c;
} Ctx_826CFFF0;

typedef struct Sub_826CFFF0 Sub_826CFFF0;
typedef struct {
    void *f0;
    void *f4;
    int (*f8)(Sub_826CFFF0 *);
} SubVt_826CFFF0;
struct Sub_826CFFF0 {
    SubVt_826CFFF0 *vt;
};

typedef struct {
    char pad0[8];
    unsigned int f8;
    int fc;
    Sub_826CFFF0 sub;
    char pad14[0x34 - 0x14];
    int *arr;
    int count;
} Entry_826CFFF0;

extern void fn_8267C498(Obj_826CFFF0 *);
extern void fn_826824B0(Entry_826CFFF0 *);
extern Entry_826CFFF0 *fn_82696958(int, int);
extern void fn_82696D38(Holder_826CFFF0 *, int, int, int, int);
extern double fn_826972E0(int, int);
extern void fn_826C6070(int, Ctx_826CFFF0 **, Key_826CFFF0 **, int);
extern void fn_826C64E0(Obj_826CFFF0 *, Holder_826CFFF0 *);
extern void fn_826C65A0(Obj_826CFFF0 *, float);
extern void fn_826C6638(Obj_826CFFF0 *, float *, unsigned int);
extern void fn_826CC2A0(Holder_826CFFF0 *, int);

void fn_826CFFF0(int param_1, Ctx_826CFFF0 **param_2, Key_826CFFF0 **param_3, int param_4)
{
    Holder_826CFFF0 holder;
    float buf[16];
    Obj_826CFFF0 *obj;
    Key_826CFFF0 *key;
    Ctx_826CFFF0 *ctx;
    Entry_826CFFF0 *e;
    Sub_826CFFF0 *s;
    unsigned int n;
    unsigned int i;
    int v;
    int t;

    fn_826CC2A0(&holder, param_1);
    obj = holder.p;
    if (obj == 0 || obj->vt->f54(obj, 0) != obj) {
        fn_826C6070(param_1, param_2, param_3, 0);
    }
    if (obj != 0) {
        key = *param_3;
        if (key->flag) {
            ctx = *param_2;
            if (key == ctx->k244) {
                t = obj->vt->f5c(obj);
                fn_82696D38(&holder, param_4, t, -1, 0);
                fn_826C64E0(obj, &holder);
            } else if (key == ctx->k248) {
                fn_826C65A0(obj, (float)fn_826972E0(param_4, obj->vt->f5c(obj)));
            } else if (key == ctx->k24c) {
                e = fn_82696958(param_4, obj->vt->f5c(obj));
                if (e != 0) {
                    s = &e->sub;
                    e->f8 = (e->f8 + 1) & 0x8fffffff;
                    if (s->vt->f8(s) == 7) {
                        n = 16;
                        if (e->count <= 16) {
                            n = e->count;
                        }
                        for (i = 0; i < n; i++) {
                            v = e->arr[i];
                            buf[i] = (float)fn_826972E0(v, obj->vt->f5c(obj));
                        }
                        fn_826C6638(obj, buf, n);
                    }
                    fn_826824B0(e);
                }
            }
        }
        fn_8267C498(obj);
    }
}
