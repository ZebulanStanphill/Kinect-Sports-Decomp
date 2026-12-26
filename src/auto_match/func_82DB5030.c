typedef struct Node_82DB5030 {
    char pad0[0xcc];
    int id;
    char pad1[0x18];
    unsigned char kind;
} Node_82DB5030;

typedef struct Lsn_82DB5030 Lsn_82DB5030;

typedef struct LsnVt_82DB5030 {
    void *s[8];
    void (*f20)(Lsn_82DB5030 *, int, void *);
} LsnVt_82DB5030;

struct Lsn_82DB5030 {
    LsnVt_82DB5030 *vt;
};

typedef struct Entry_82DB5030 {
    int pad0[3];
    Node_82DB5030 *a;
    Node_82DB5030 *b;
    Lsn_82DB5030 *l;
    __int64 data[11];
} Entry_82DB5030;

typedef struct Obj_82DB5030 {
    char pad[0x30];
    Entry_82DB5030 *entries;
    int count;
} Obj_82DB5030;

typedef struct Ctx_82DB5030 {
    int a;
    int b;
    int limit;
} Ctx_82DB5030;

typedef struct Sys_82DB5030 {
    char pad[0x10];
    void *h;
} Sys_82DB5030;

extern void fn_825A4488(Ctx_82DB5030 *, int);
extern void fn_82BA02A8(Ctx_82DB5030 *);
extern Sys_82DB5030 *fn_82CE5410(void);
extern void fn_82CEA160(Ctx_82DB5030 *, void *, int, int);
extern int fn_82CEA220(Ctx_82DB5030 *, Node_82DB5030 *);
extern void fn_82CEA4B8(Ctx_82DB5030 *, void *);

void fn_82DB5030(Obj_82DB5030 *o, int *ids, int n)
{
    Ctx_82DB5030 c;
    int i;
    int k;
    Entry_82DB5030 *e;
    Node_82DB5030 *nd;
    unsigned __int64 *d;
    unsigned __int64 *s;
    Sys_82DB5030 *sys;

    if (o->count == 0) {
        return;
    }
    fn_825A4488(&c, n);
    for (i = 0; i < n; i++) {
        int id = ids[i];
        sys = fn_82CE5410();
        fn_82CEA160(&c, sys->h, id, 0);
    }
    for (i = 0; i < o->count; i++) {
        int d1;
        int d2;
        e = &o->entries[i];
        d1 = fn_82CEA220(&c, e->a);
        d2 = fn_82CEA220(&c, e->b);
        if (d1 <= c.limit || d2 <= c.limit) {
            nd = e->a;
            if (nd->kind == 5) {
                nd = e->b;
            }
            e->l->vt->f20(e->l, nd->id, e->data);
            if (--o->count != i) {
                d = (unsigned __int64 *)&o->entries[i];
                s = (unsigned __int64 *)&o->entries[o->count];
                for (k = 0; k < 14; k++) {
                    d[k] = s[k];
                }
            }
            i--;
        }
    }
    sys = fn_82CE5410();
    fn_82CEA4B8(&c, sys->h);
    fn_82BA02A8(&c);
}
