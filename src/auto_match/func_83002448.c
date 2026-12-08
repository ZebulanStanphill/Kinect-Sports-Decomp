typedef struct Sub_83002448 {
    char pad0[0xc];
    float x;
    float y;
} Sub_83002448;

struct Obj_83002448;

typedef struct Vtbl_83002448 {
    void *slots[15];
    void (*fn3c)(struct Obj_83002448 *self, int a, float v, int b, int c);
} Vtbl_83002448;

typedef struct Obj_83002448 {
    Vtbl_83002448 *vt;
    char pad4[0x2A];
    short f2E;
    char pad30[0x38];
    Sub_83002448 *f68;
} Obj_83002448;

extern void fn_83004190(short *out);
extern unsigned char fn_83007888(Obj_83002448 *self, int n);
extern unsigned char fn_83001FE8(Obj_83002448 *self);

void fn_83002448(Obj_83002448 *self, float unused, float b, float c)
{
    short tmp = 0;
    unsigned char ok;
    short value;
    fn_83004190(&tmp);
    ok = fn_83007888(self, 8);
    value = tmp;
    if (ok != 0) {
        self->vt->fn3c(self, 1, (float)value * 0.1f - (float)self->f2E * 0.1f, 0, 0);
    }
    self->f2E = value;
    if ((b != 0.0f || c != 0.0f || self->f68 != 0) && fn_83001FE8(self) != 0) {
        self->f68->x = b;
        self->f68->y = c;
    }
}
