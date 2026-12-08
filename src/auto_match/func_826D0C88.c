typedef struct Obj_826D0C88 Obj_826D0C88;
typedef struct Other_826D0C88 Other_826D0C88;
typedef struct Handler_826D0C88 Handler_826D0C88;

typedef struct Ctx_826D0C88 {
    char pad0[0x9d4];
    unsigned int f9d4;
    char pad9d8[0xb8c - 0x9d8];
    int fb8c;
} Ctx_826D0C88;

typedef struct Ev_826D0C88 {
    int a;
    int b;
    short c;
    char d;
    char e;
    char f;
    char g;
} Ev_826D0C88;

typedef struct ObjVt_826D0C88 {
    void *slots[27];
    void (*f6c)(Obj_826D0C88 *self, Ev_826D0C88 *ev);
} ObjVt_826D0C88;

typedef struct HandlerVt_826D0C88 {
    void *slot0;
    unsigned char (*f4)(Handler_826D0C88 *self, Ctx_826D0C88 *ctx, unsigned int id, Obj_826D0C88 *obj);
} HandlerVt_826D0C88;

struct Handler_826D0C88 {
    HandlerVt_826D0C88 *vt;
};

typedef struct OtherVt_826D0C88 {
    void *slots[14];
    Handler_826D0C88 *(*f38)(Other_826D0C88 *self);
    void (*f3c)(Other_826D0C88 *self, int v);
} OtherVt_826D0C88;

struct Other_826D0C88 {
    OtherVt_826D0C88 *vt;
};

struct Obj_826D0C88 {
    ObjVt_826D0C88 *vt;
    int count;
    char pad08[0x14 - 0x08];
    int f14;
    char pad18[0x8c - 0x18];
    unsigned int flags;
    char pad90[0x9c - 0x90];
    Other_826D0C88 *other;
    Ctx_826D0C88 *ctx;
    char pada4[0xa8 - 0xa4];
    char sub[0xb8 - 0xa8];
    int state;
    unsigned int id;
};

extern void fn_8267C498(Obj_826D0C88 *p);
extern void fn_8269A110(void *p);
extern void fn_8269D548(Obj_826D0C88 *p);
extern void fn_826C6C90(Obj_826D0C88 *p);
extern void fn_826C6E68(Obj_826D0C88 *p);
extern void fn_826C90C8(Obj_826D0C88 *p, unsigned int id);
extern void fn_826D0AE8(Obj_826D0C88 *p);

void fn_826D0C88(Obj_826D0C88 *p, unsigned char param_2)
{
    Handler_826D0C88 *h;
    unsigned int old;
    Ev_826D0C88 e1;
    Ev_826D0C88 e2;
    Ev_826D0C88 e3;

    if ((p->flags & 0xc) != 0) {
        return;
    }
    if (p->f14 < -1) {
        return;
    }
    p->count = p->count + 1;
    p->ctx->fb8c = p->ctx->fb8c + 1;
    if (param_2 != 0) {
        fn_826D0AE8(p);
        if (p->state != 1) {
            h = p->other->vt->f38(p->other);
            if (h != 0) {
                if (h->vt->f4(h, p->ctx, p->id, p) == 0) {
                    p->other->vt->f3c(p->other, 0);
                }
            }
        }
    }
    if (p->ctx->f9d4 > 0) {
        fn_8269D548(p);
    }
    if (param_2 != 0) {
        if (p->state == 0) {
            old = p->id;
            fn_826C6C90(p);
            if (p->id != old) {
                fn_826C6E68(p);
                e1.a = 2;
                e1.b = 0;
                e1.c = 0;
                e1.d = 0;
                e1.e = -1;
                e1.f = 0;
                e1.g = 0;
                p->vt->f6c(p, &e1);
                fn_826C90C8(p, p->id);
            } else {
                e2.a = 2;
                e2.b = 0;
                e2.c = 0;
                e2.d = 0;
                e2.e = -1;
                e2.f = 0;
                e2.g = 0;
                p->vt->f6c(p, &e2);
            }
        } else {
            e3.a = 2;
            e3.b = 0;
            e3.c = 0;
            e3.d = 0;
            e3.e = -1;
            e3.f = 0;
            e3.g = 0;
            p->vt->f6c(p, &e3);
        }
        if (p->id == 0) {
            fn_8269A110(p->sub);
        }
    }
    fn_8267C498(p);
}
