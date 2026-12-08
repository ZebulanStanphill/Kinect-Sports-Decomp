typedef struct IfaceVt_824FA3B0 IfaceVt_824FA3B0;

typedef struct Iface_824FA3B0 {
    IfaceVt_824FA3B0 *vt;
} Iface_824FA3B0;

struct IfaceVt_824FA3B0 {
    void *pad[19];
    int (*get)(Iface_824FA3B0 *self);
};

typedef struct Src_824FA3B0 {
    char pad0[0xa4];
    char sub[4];
    int a[5];
    int b[5];
    int fd0;
} Src_824FA3B0;

typedef struct Obj_824FA3B0 {
    char pad0[0x70];
    int f70;
    char pad74[0x200 - 0x74];
    Iface_824FA3B0 *obj;
    int f204;
    int f208;
    int f20c;
    int f210;
    int a[5];
    int b[5];
} Obj_824FA3B0;

extern Iface_824FA3B0 *fn_82549960(void *mem, void *arg, int a, int b, int c, int d);
extern void *fn_8265C9E0(unsigned int size);

int fn_824FA3B0(Obj_824FA3B0 *o, Src_824FA3B0 *s)
{
    void *mem;
    Iface_824FA3B0 *p;
    int i;

    mem = fn_8265C9E0(0x200);
    if (mem != 0) {
        p = fn_82549960(mem, s->sub, 0, 0, 0, 0);
    } else {
        p = 0;
    }
    o->obj = p;
    o->f204 = p->vt->get(p);
    o->f210 = s->fd0;
    for (i = 0; i < 5; i++) {
        o->a[i] = s->a[i];
        o->b[i] = s->b[i];
        o->f20c = 0;
    }
    o->f70 = 0;
    return 1;
}
