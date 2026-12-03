typedef struct Node_8224F4A8 {
    int f0;
    unsigned char f4;
    char p5[3];
    int f8;
    char pc[0x40];
    unsigned char f4c, f4d;
    char p4e[2];
    int f50;
    unsigned char f54;
    char p55[3];
    int f58, f5c, f60;
} Node_8224F4A8;

typedef struct Src_8224F4A8 {
    char pad[0x48];
    int f48, f4c, f50;
    float f54, f58;
} Src_8224F4A8;

typedef struct Obj_8224F4A8 {
    void *vt;
    char pad4[0x24];
    void *f28;
    Node_8224F4A8 *f2c;
    int f30, f34, f38, f3c;
    unsigned char f40;
    char p41[3];
    float f44, f48, f4c, f50;
} Obj_8224F4A8;

extern void fn_82520D38(void);
extern void *fn_8224F398(void *);
extern void *fn_8265C9E0(int);
extern char lbl_82197E2C[];

Obj_8224F4A8 *fn_8224F4A8(Obj_8224F4A8 *self, Src_8224F4A8 *src)
{
    void *mem;
    float zero, t;
    Node_8224F4A8 *n, *q;

    fn_82520D38();
    self->vt = lbl_82197E2C;
    mem = fn_8265C9E0(0x40);
    self->f28 = mem != 0 ? fn_8224F398(mem) : 0;
    n = (Node_8224F4A8 *)fn_8265C9E0(100);
    if (n != 0) {
        fn_8224F398((char *)n + 0xc);
        n->f58 = 0;
        n->f5c = 0;
        n->f0 = 0;
        n->f4 = 0;
        n->f8 = 1;
        n->f4c = 0;
        n->f4d = 0;
        n->f50 = 0;
        n->f54 = 0;
        n->f60 = 0;
        q = n;
    } else {
        q = 0;
    }
    self->f2c = q;
    self->f30 = src->f48;
    self->f34 = src->f4c;
    zero = 0.0f;
    self->f38 = src->f50;
    self->f3c = src->f50;
    self->f44 = src->f54;
    t = src->f58;
    self->f40 = 0;
    self->f48 = t;
    self->f4c = zero;
    self->f50 = zero;
    return self;
}
