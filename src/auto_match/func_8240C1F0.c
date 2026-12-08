typedef struct Obj Obj;
typedef struct ObjVt {
    void *f0;
    Obj *(*f4)(Obj *);
    Obj *(*f8)(Obj *);
} ObjVt;
struct Obj {
    ObjVt *vt;
};

typedef struct Sub_8240C1F0 Sub_8240C1F0;
typedef struct SubVt_8240C1F0 {
    void *f0;
    int (*f4)(Sub_8240C1F0 *);
    int (*f8)(Sub_8240C1F0 *);
} SubVt_8240C1F0;
struct Sub_8240C1F0 {
    SubVt_8240C1F0 *vt;
};

typedef struct Self_8240C1F0 Self_8240C1F0;
typedef struct SelfVt_8240C1F0 {
    void *f0;
    void *f4;
    Obj *(*f8)(Self_8240C1F0 *);
} SelfVt_8240C1F0;
struct Self_8240C1F0 {
    SelfVt_8240C1F0 *vt;
    char pad[0x40];
    Sub_8240C1F0 sub;
};

#define FIELD_78C(p) (*(unsigned int *)((char *)(p) + 0x78c))

extern void fn_8240BCE8(Self_8240C1F0 *self, int mode, int a, int b);

void fn_8240C1F0(Self_8240C1F0 *self)
{
    Obj *a;
    Obj *b;
    unsigned int v;
    Sub_8240C1F0 *s;
    int x;
    int y;

    a = self->vt->f8(self);
    b = self->vt->f8(self);
    v = FIELD_78C(b->vt->f8(b));
    if (FIELD_78C(a->vt->f4(a)) > v) {
        s = &self->sub;
        x = s->vt->f4(s);
        y = s->vt->f8(s);
        fn_8240BCE8(self, 2, y, x);
        return;
    }
    a = self->vt->f8(self);
    b = self->vt->f8(self);
    v = FIELD_78C(b->vt->f8(b));
    if (FIELD_78C(a->vt->f4(a)) < v) {
        s = &self->sub;
        x = s->vt->f8(s);
        y = s->vt->f4(s);
        fn_8240BCE8(self, 2, y, x);
        return;
    }
    fn_8240BCE8(self, 4, 0, 0);
}
