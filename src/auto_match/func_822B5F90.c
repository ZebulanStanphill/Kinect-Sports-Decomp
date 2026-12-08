typedef struct Obj_822B5F90 Obj_822B5F90;
typedef struct Res_822B5F90 Res_822B5F90;
typedef struct Snd_822B5F90 Snd_822B5F90;
typedef struct Handler_822B5F90 Handler_822B5F90;

struct ObjVt_822B5F90 {
    void *slots[6];
    void (*f18)(Obj_822B5F90 *self, float dt);
};

struct HandlerVt_822B5F90 {
    void *slots[16];
    void (*f40)(Handler_822B5F90 *self);
};

struct Handler_822B5F90 {
    struct HandlerVt_822B5F90 *vt;
};

struct Res_822B5F90 {
    void *p0;
    void *p4;
    int pad8[7];
    void *p24;
    void *p28;
    int pad2c[16];
    int f6c;
};

struct Snd_822B5F90 {
    int pad0[7];
    void *p1c;
};

struct Link_822B5F90 {
    int pad0;
    struct Link_822B5F90 *next;
};

struct World_822B5F90 {
    int pad0[18];
    struct Link_822B5F90 *head;
};

struct Idx_822B5F90 {
    int pad0[17];
    int f44;
};

struct Tab_822B5F90 {
    int pad0[32];
    int table[4];
    int f90;
    int f94;
};

struct Ctx_822B5F90 {
    int pad0[19];
    struct Idx_822B5F90 *f4c;
    int pad50[40];
    char data[0x7d0];
    struct Tab_822B5F90 *f8c0;
};

struct Obj_822B5F90 {
    struct ObjVt_822B5F90 *vt;
    int pad4[4];
    struct World_822B5F90 *world;
    int pad18[24];
    Res_822B5F90 *res;
    Snd_822B5F90 *snd;
    int pad80[38];
    struct Ctx_822B5F90 **ctx;
    int f11c;
    int pad120;
    int a[2];
    int pad12c[3];
    int b[2];
    int pad140[10];
    Handler_822B5F90 *h;
    int f16c;
    void *f170;
};

extern void fn_822315A0(void *p);
extern void fn_822B6490(Obj_822B5F90 *p, float dt);
extern void fn_822B7480(Obj_822B5F90 *p);
extern void fn_822B8960(int v);
extern void fn_822B97F8(Snd_822B5F90 *s);
extern void fn_822CBDA0(Res_822B5F90 *r, struct World_822B5F90 *w);
extern void fn_82507EA8(void *p, float dt);
extern void fn_82528948(char *n);
extern void fn_8252CC80(struct World_822B5F90 *w, int flag, int i);
extern void fn_825331A8(int v, char *p);
extern void fn_8265CA20(void *p);
extern void fn_82672660(void *a, Res_822B5F90 *r);
extern void fn_827EF828(void *p, float dt);
extern void fn_827EFFE8(void *p);
extern unsigned char fn_8288B760(Handler_822B5F90 *h);

#define NODE_822B5F90(l) ((l) ? (char *)(l) - 0x40 : (char *)0)

void fn_822B5F90(Obj_822B5F90 *p, float dt)
{
    Res_822B5F90 *q;
    Snd_822B5F90 *s;
    struct Ctx_822B5F90 *a;
    struct Tab_822B5F90 *t;
    char *n;
    int v;
    int i;
    int c;

    fn_822B6490(p, dt);
    p->vt->f18(p, dt);
    fn_822B7480(p);
    fn_822B8960(p->f11c);
    if ((int)p->world != 0) {
        for (n = NODE_822B5F90(p->world->head); n != 0;
             n = NODE_822B5F90(((struct Link_822B5F90 *)(n + 0x40))->next)) {
            fn_82528948(n);
        }
    }
    if (p->res != 0) {
        if (p->world != 0) {
            fn_822CBDA0(p->res, p->world);
        }
        q = p->res;
        if (q->f6c != 0) {
            if (q != 0) {
                fn_82672660(q->p24, q);
                fn_82672660(q->p0, q);
                if (q->p28 != 0) {
                    fn_822315A0(q->p28);
                }
                if (q->p4 != 0) {
                    fn_822315A0(q->p4);
                }
                fn_8265CA20(q);
            }
            p->res = 0;
        }
    }
    s = p->snd;
    if (s != 0) {
        if (s->p1c != 0) {
            fn_827EF828(s->p1c, dt);
            fn_827EFFE8(s->p1c);
        }
        fn_822B97F8(s);
    }
    for (i = 0; i < 2; i++) {
        if (p->b[i] == 0) {
            fn_8252CC80(p->world, p->a[i] != 0, i);
        }
    }
    if (p->f170 != 0) {
        fn_82507EA8(p->f170, dt);
    }
    a = *p->ctx;
    t = a->f8c0;
    v = t->table[a->f4c->f44];
    if (t->f94 != 0 && t->f90 != 0) {
        fn_825331A8(v, (char *)a + 0xf0);
    }
    if (p->h != 0) {
        c = fn_8288B760(p->h);
    } else {
        c = p->f16c;
    }
    if (c != 0 && p->h != 0) {
        p->h->vt->f40(p->h);
    }
}
