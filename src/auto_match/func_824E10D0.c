typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Src_824E10D0 {
    char pad0[0x30];
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
} Src_824E10D0;

typedef struct Obj_824E10D0 {
    int zero[12];
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    float f60;
    int f64;
    float f68;
    char pad6c[0x14];
    int f80;
    int f84;
    void *f88;
    int f8c;
    __vector4 v90;
    __vector4 va0;
    int fb0;
} Obj_824E10D0;

extern const float lbl_821915F4[23];
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82F53CA0(void *self);

Obj_824E10D0 *fn_824E10D0(Obj_824E10D0 *self, const Src_824E10D0 *src)
{
    void *mem;
    __vector4 v;

    self->zero[0] = 0;
    self->zero[1] = 0;
    self->zero[2] = 0;
    self->zero[3] = 0;
    self->zero[4] = 0;
    self->zero[5] = 0;
    self->zero[6] = 0;
    self->zero[7] = 0;
    self->zero[8] = 0;
    self->zero[9] = 0;
    self->zero[10] = 0;
    self->zero[11] = 0;
    self->f30 = src->f30;
    self->f34 = src->f48;
    self->f38 = src->f4c;
    self->f3c = src->f34;
    self->f40 = src->f38;
    self->f44 = src->f3c;
    self->f48 = src->f40;
    self->f4c = src->f44;
    self->f50 = src->f50;
    self->f54 = src->f54;
    self->f58 = src->f5c;
    self->f5c = src->f58;
    self->f60 = 0.0f;
    self->f64 = 2;
    self->f68 = lbl_821915F4[2];
    self->f80 = 0;
    mem = fn_8265C9E0(0xae0);
    self->f88 = mem != 0 ? fn_82F53CA0(mem) : 0;
    self->f8c = 0;
    self->fb0 = 0;
    self->v90 = self->va0;
    return self;
}
