extern "C" {
extern int fn_82397F30(void);
extern char lbl_821B5748[];
extern char lbl_821B57E8[];
extern char lbl_821B58C0[];
extern char lbl_821B5998[];
}

void *operator new(unsigned int size);

struct Config_82397820 {
    char pad000[0x150];
    int f150;
    int f154;
    int f158;
    char pad15c[0x8];
    int f164;
    float f168;
    float f16c;
};

struct Self_82397820 {
    char pad000[0xcc];
    int fcc;
    char padd0[0x178 - 0xd0];
    int mode;
    char pad17c[0x2a8 - 0x17c];
    int f2a8;
    char pad2ac[0x2d8 - 0x2ac];
    Config_82397820 *config;
    char pad2dc[4];
    void *rules;
};

struct RulesBase_82397820 {
    void *vtable;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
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
    float f58;
    int f5c;
    int f60;

    __forceinline RulesBase_82397820(int a, int c, int d, int b)
    {
        vtable = lbl_821B5748;
        f04 = 0;
        f08 = a;
        f0c = a;
        f10 = a;
        f14 = 0;
        f18 = 0;
        f1c = b;
        f20 = 0;
        f24 = 0;
        f28 = c;
        f2c = d;
        f30 = 0;
        f34 = 0;
        f38 = 0;
        f3c = 8;
        f40 = 0;
        f44 = 8;
        f48 = 0;
        f4c = 8;
        f50 = 0;
        f54 = 9;
        f58 = 0.0f;
        f5c = 1;
        f60 = 0;
    }
};

struct RulesExt1_82397820 : RulesBase_82397820 {
    int f64;
    int f68;
    int f6c;
    int f70;

    __forceinline RulesExt1_82397820(int a, int c, int d, int b) : RulesBase_82397820(a, c, d, b)
    {
        vtable = lbl_821B57E8;
        f64 = 0;
        f68 = 0;
        f6c = 0;
        f70 = 0;
    }
};

struct RulesMode1_82397820 : RulesBase_82397820 {
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    float f78;
    int f7c;

    __forceinline RulesMode1_82397820(int fcc) : RulesBase_82397820(fcc == 0, 11, 0, 11)
    {
        vtable = lbl_821B58C0;
        f64 = fcc;
        f68 = 0;
        f6c = 9;
        f70 = 8;
        f74 = 0;
        f78 = 0.0f;
        f7c = 0;
    }
};

struct VecStub_82397820 {
    int alloc;
    int *first;
    int *last;
    int *end;

    __forceinline void init()
    {
        first = 0;
        last = 0;
        end = 0;
    }
};

struct RulesMode2_82397820 : RulesBase_82397820 {
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    VecStub_82397820 v78;
    int f88;
    float f8c;
    float f90;
    float f94;
    int f98;
    int f9c;
    int fa0;
    float fa4;
    int fa8;
    int fac;

    __forceinline RulesMode2_82397820(int fcc, float c, float b, int a)
        : RulesBase_82397820(fcc == 0, 11, 0, 1)
    {
        vtable = lbl_821B5998;
        f64 = fcc;
        f68 = 0;
        f6c = 0;
        f70 = 0;
        f74 = 0;
        v78.init();
        f8c = c;
        f90 = c;
        f94 = 0.0f;
        f98 = 0;
        f9c = 0;
        fa0 = a;
        fa4 = b;
        fa8 = 0;
        fac = 0;
    }
};

extern "C" void fn_82397820(Self_82397820 *self)
{
    switch (self->mode) {
    case 1:
        self->rules = new RulesMode1_82397820(self->fcc);
        break;
    case 2:
        self->rules =
            new RulesMode2_82397820(self->fcc, self->config->f16c, self->config->f168, self->config->f164);
        break;
    default:
        if (fn_82397F30() != 0) {
            self->rules = new RulesExt1_82397820(self->f2a8, self->config->f154, self->config->f158,
                                                 self->config->f150);
        } else {
            self->rules = new RulesBase_82397820(self->f2a8, self->config->f154, self->config->f158,
                                                 self->config->f150);
        }
        break;
    }
}
