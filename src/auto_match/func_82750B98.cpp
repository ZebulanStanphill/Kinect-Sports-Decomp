typedef struct Str_82750B98 {
    int pad0;
    int pad4;
    int refcount;
} Str_82750B98;

typedef struct Var_82750B98 {
    unsigned char type;
    unsigned char pad1[0xf];
} Var_82750B98;

struct Props_82750B98 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Define(unsigned int *ctx, Str_82750B98 **name, Var_82750B98 *value, unsigned char *flags);
};

union Color_82750B98 {
    unsigned int raw;

    struct {
        unsigned char a;
        unsigned char r;
        unsigned char g;
        unsigned char b;
    } c;

    __forceinline void SetRGB(unsigned int rgb)
    {
        unsigned char a = c.a;
        raw = rgb;
        c.a = a;
    }
};

struct Params_82750B98 {
    unsigned char flags;
    unsigned char blurX;
    unsigned char blurY;
    unsigned char strength;
    unsigned short f34;
    unsigned short f36;
    Color_82750B98 color;

    __forceinline void Reset()
    {
        unsigned char a = color.c.a;
        f34 = 0;
        f36 = 0;
        color.raw = 0xff0000;
        color.c.a = a;
    }
};

typedef struct Glow_82750B98 {
    char pad0[8];
    unsigned int refs;
    char padc[4];
    Props_82750B98 props;
    char pad14[0x30 - 0x14];
    Params_82750B98 params;
} Glow_82750B98;

typedef struct Vm_82750B98 {
    char pad0[0x78];
    unsigned int ctx;
} Vm_82750B98;

typedef struct ChildVtbl_82750B98 {
    void *pad0[2];
    int (*kind)(void *);
} ChildVtbl_82750B98;

typedef struct Child_82750B98 {
    ChildVtbl_82750B98 *vt;
} Child_82750B98;

typedef struct Call_82750B98 {
    char pad0[4];
    void *owner;
    Child_82750B98 *child;
    char padc[0x18 - 0xc];
    Vm_82750B98 *vm;
    int argc;
} Call_82750B98;

extern "C" void *fn_8267B890(unsigned int heap, unsigned int size, int flags);
extern "C" Glow_82750B98 *fn_827501D0(void *mem, Vm_82750B98 *vm);
extern "C" void fn_82696BC8(void *owner, Glow_82750B98 *glow);
extern "C" void *fn_826957D0(Call_82750B98 *call, int index);
extern "C" unsigned int fn_82697700(void *arg, Vm_82750B98 *vm);
extern "C" double fn_826972E0(void *arg, Vm_82750B98 *vm);
extern "C" unsigned char fn_82695608(void *arg, Vm_82750B98 *vm);
extern "C" void fn_82681728(Str_82750B98 **out, unsigned int base, const char *name);
extern "C" void fn_826944C8(Str_82750B98 *s);
extern "C" void fn_82696330(Var_82750B98 *v);
extern "C" void fn_826824B0(Glow_82750B98 *glow);

extern "C" char lbl_821CDAE4[];
extern "C" char lbl_821C81EC[];
extern "C" char lbl_820063E8[];
extern "C" char lbl_820063E0[];
extern "C" char lbl_82013864[];
extern "C" char lbl_820138B8[];
extern "C" char lbl_82013900[];
extern "C" char lbl_820138B0[];

static __forceinline unsigned char ToByte_82750B98(float value)
{
    unsigned int v = (unsigned int)(value * 16.0f + 0.5f);
    return (unsigned char)(v < 0xff ? v : 0xff);
}

static __forceinline void Define_82750B98(Props_82750B98 *props, unsigned int *ctx, Str_82750B98 **s,
                                          Var_82750B98 *v, unsigned char *b, const char *name)
{
    Str_82750B98 *str;
    v->type = 10;
    *b = 0;
    fn_82681728(s, *ctx + 0x254, name);
    props->Define(ctx, s, v, b);
    str = *s;
    if (--str->refcount == 0)
        fn_826944C8(str);
    fn_82696330(v);
}

static __forceinline Glow_82750B98 *New_82750B98(Vm_82750B98 *vm)
{
    void *mem = fn_8267B890(*(unsigned int *)(vm->ctx + 0x288), 0x3c, 0);
    return mem != 0 ? fn_827501D0(mem, vm) : 0;
}

extern "C" void fn_82750B98(Call_82750B98 *call)
{
    unsigned char b[8];
    Str_82750B98 *s[8];
    Var_82750B98 v[8];
    Glow_82750B98 *glow;
    Vm_82750B98 *vm;
    void *arg;
    unsigned int *ctx;
    Props_82750B98 *props;

    if (call->child != 0 && call->child->vt->kind(call->child) == 0x27) {
        glow = call->child != 0 ? (Glow_82750B98 *)((char *)call->child - 0x10) : 0;
        if (glow != 0)
            glow->refs = (glow->refs + 1) & 0x8fffffff;
    } else {
        void *mem = fn_8267B890(*(unsigned int *)(call->vm->ctx + 0x288), 0x3c, 0);
        Glow_82750B98 *made = mem != 0 ? fn_827501D0(mem, call->vm) : 0;
        glow = made;
    }
    fn_82696BC8(call->owner, glow);
    glow->params.Reset();
    glow->params.color.c.a = 0xff;
    glow->params.blurX = 0x60;
    glow->params.blurY = 0x60;
    glow->params.strength = 0x20;
    glow->params.flags &= 0x9f;
    if (call->argc > 0) {
        vm = call->vm;
        arg = fn_826957D0(call, 0);
        glow->params.color.SetRGB(fn_82697700(arg, vm));
        if (call->argc > 1) {
            vm = call->vm;
            arg = fn_826957D0(call, 1);
            glow->params.color.c.a = (unsigned char)((float)fn_826972E0(arg, vm) * 255.0f);
            if (call->argc > 2) {
                vm = call->vm;
                arg = fn_826957D0(call, 2);
                glow->params.blurX = ToByte_82750B98((float)fn_826972E0(arg, vm));
                if (call->argc > 3) {
                    vm = call->vm;
                    arg = fn_826957D0(call, 3);
                    glow->params.blurY = ToByte_82750B98((float)fn_826972E0(arg, vm));
                    if (call->argc > 4) {
                        vm = call->vm;
                        arg = fn_826957D0(call, 4);
                        glow->params.strength = ToByte_82750B98((float)fn_826972E0(arg, vm));
                        if (call->argc > 5 && call->argc > 6 && call->argc > 7) {
                            vm = call->vm;
                            arg = fn_826957D0(call, 7);
                            if (fn_82695608(arg, vm))
                                glow->params.flags |= 0x20;
                            else
                                glow->params.flags &= 0xdf;
                        }
                    }
                }
            }
        }
    }
    ctx = &call->vm->ctx;
    props = &glow->props;
    Define_82750B98(props, ctx, &s[4], &v[0], &b[2], lbl_821CDAE4);
    Define_82750B98(props, ctx, &s[7], &v[2], &b[1], lbl_821C81EC);
    Define_82750B98(props, ctx, &s[2], &v[6], &b[6], lbl_820063E8);
    Define_82750B98(props, ctx, &s[6], &v[4], &b[4], lbl_820063E0);
    Define_82750B98(props, ctx, &s[0], &v[1], &b[0], lbl_82013864);
    Define_82750B98(props, ctx, &s[1], &v[3], &b[3], lbl_820138B8);
    Define_82750B98(props, ctx, &s[3], &v[5], &b[5], lbl_82013900);
    Define_82750B98(props, ctx, &s[5], &v[7], &b[7], lbl_820138B0);
    fn_826824B0(glow);
}
