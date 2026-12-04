typedef struct Desc_827F6F58 {
    char pad0[0x1a];
    unsigned short f1a;
    unsigned short f1c;
    unsigned short f1e;
    char pad20[0xc];
    unsigned int f2c;
    unsigned int f30;
} Desc_827F6F58;

typedef struct Obj_827F6F58 {
    const void *vtable;
    Desc_827F6F58 *desc;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    char pad2c[2];
    unsigned short f2e;
    char pad30[2];
    unsigned short f32;
    char pad34[0x50];
    unsigned int f84;
    unsigned short f88;
    char pad8a[2];
    unsigned int f8c;
    unsigned int f90;
} Obj_827F6F58;

extern const char lbl_821960D0[];
extern void fn_827FA1F0(Obj_827F6F58 *self, unsigned short value);
extern unsigned short fn_827F9A10(Obj_827F6F58 *self);
extern void fn_827F9AB0(Obj_827F6F58 *self, int value);
extern void fn_827FACF0(Obj_827F6F58 *self);

void fn_827F6F58(Obj_827F6F58 *self, Desc_827F6F58 *desc)
{
    self->desc = desc;
    self->f10 = 0;
    self->vtable = lbl_821960D0;
    self->f0c = 0;
    self->f14 = 0;
    self->f18 = 0;
    if (desc != 0) {
        self->f08 = desc->f2c;
        self->f32 = desc->f1a;
        self->f2e = desc->f1c;
        fn_827FA1F0(self, desc->f1e);
        self->f90 = desc->f30;
    } else {
        self->f08 = 0;
        self->f32 = 0;
        self->f2e = 0;
        fn_827FA1F0(self, 0);
        self->f90 = 1;
    }
    self->f1c = 0;
    self->f84 = 0;
    self->f14 = 0;
    self->f8c = 0;
    self->f88 = 0xffff;
    fn_827F9AB0(self, fn_827F9A10(self) - 1);
    fn_827FACF0(self);
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
}
