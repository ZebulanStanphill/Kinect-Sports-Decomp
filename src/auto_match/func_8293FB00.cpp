typedef struct Compiler Compiler;

typedef struct Source {
    unsigned unused;
    int kind;
    char pad[0x28];
    char location[4];
} Source;

typedef struct Expression {
    unsigned opcode;
    char pad[0x38];
    Source *source;
} Expression;

/* Virtual method suffixes identify byte offsets in the shader compiler vtable. */
struct Compiler {
    virtual int handle000() = 0;
    virtual int handle004() = 0;
    virtual int handle008() = 0;
    virtual int handle00c() = 0;
    virtual int handle010() = 0;
    virtual int handle014() = 0;
    virtual int handle018() = 0;
    virtual int handle01c() = 0;
    virtual int handle020() = 0;
    virtual int handle024() = 0;
    virtual int handle028() = 0;
    virtual int handle02c() = 0;
    virtual int handle030() = 0;
    virtual int handle034() = 0;
    virtual int handle038() = 0;
    virtual int handle03c() = 0;
    virtual int handle040() = 0;
    virtual int handle044() = 0;
    virtual int handle048() = 0;
    virtual int handle04c() = 0;
    virtual int handle050() = 0;
    virtual int handle054() = 0;
    virtual int handle058() = 0;
    virtual int handle05c() = 0;
    virtual int handle060() = 0;
    virtual int handle064() = 0;
    virtual int handle068() = 0;
    virtual int handle06c() = 0;
    virtual int handle070() = 0;
    virtual int handle074() = 0;
    virtual int handle078() = 0;
    virtual int handle07c() = 0;
    virtual int handle080() = 0;
    virtual int handle084() = 0;
    virtual int handle088() = 0;
    virtual int handle08c() = 0;
    virtual int handle090() = 0;
    virtual int handle094() = 0;
    virtual int handle098() = 0;
    virtual int handle09c() = 0;
    virtual int handle0a0() = 0;
    virtual int handle0a4() = 0;
    virtual int handle0a8() = 0;
    virtual int handle0ac() = 0;
    virtual int handle0b0() = 0;
    virtual int handle0b4() = 0;
    virtual int handle0b8() = 0;
    virtual int handle0bc() = 0;
    virtual int handle0c0() = 0;
    virtual int handle0c4() = 0;
    virtual int handle0c8() = 0;
    virtual int handle0cc() = 0;
    virtual int handle0d0() = 0;
    virtual int handle0d4() = 0;
    virtual int handle0d8() = 0;
    virtual int handle0dc() = 0;
    virtual int handle0e0() = 0;
    virtual int handle0e4() = 0;
    virtual int handle0e8() = 0;
    virtual int handle0ec() = 0;
    virtual int handle0f0() = 0;
    virtual int handle0f4() = 0;
    virtual int handle0f8() = 0;
    virtual int handle0fc() = 0;
    virtual int handle100() = 0;
    virtual int handle104() = 0;
    virtual int handle108() = 0;
    virtual int handle10c() = 0;
    virtual int handle110() = 0;
    virtual int handle114() = 0;
    virtual int handle118() = 0;
    virtual int handle11c() = 0;
    virtual int handle120() = 0;
    virtual int branch(int) = 0;
    virtual int handle128() = 0;
    virtual int handle12c() = 0;
    virtual int handle130() = 0;
    virtual int handle134() = 0;
    virtual int handle138() = 0;
    virtual int handle13c() = 0;
    virtual int handle140() = 0;
    virtual int handle144() = 0;
    virtual int handle148() = 0;
    virtual int handle14c() = 0;
    virtual int handle150() = 0;
    virtual int handle154() = 0;
    virtual int handle158() = 0;
    virtual int handle15c() = 0;
    virtual int handle160() = 0;
    virtual int handle164() = 0;
    virtual int handle168() = 0;
    virtual int handle16c() = 0;
    virtual int handle170() = 0;
    virtual int handle174() = 0;
    virtual int handle178() = 0;
    virtual int handle17c() = 0;
    virtual int handle180() = 0;
    virtual int handle184() = 0;
    virtual int handle188() = 0;
    virtual int handle18c() = 0;
    virtual int handle190() = 0;
    virtual int handle194() = 0;
    virtual int handle198() = 0;
    virtual int handle19c() = 0;
    virtual int handle1a0() = 0;
    virtual int handle1a4() = 0;
    virtual int handle1a8() = 0;
    virtual int handle1ac() = 0;
    virtual int handle1b0() = 0;
    virtual int handle1b4() = 0;
    virtual int handle1b8() = 0;
    virtual int handle1bc() = 0;
    virtual int handle1c0() = 0;
    virtual int handle1c4() = 0;
    virtual int handle1c8() = 0;
    virtual int handle1cc() = 0;
    virtual int handle1d0() = 0;
    virtual int handle1d4() = 0;
    virtual int handle1d8() = 0;
    virtual int handle1dc() = 0;
    virtual int handle1e0() = 0;
    virtual int handle1e4() = 0;
    virtual int handle1e8() = 0;
    virtual int handle1ec() = 0;
    virtual int handle1f0() = 0;
    virtual int handle1f4() = 0;
    virtual int handle1f8() = 0;
    virtual int handle1fc() = 0;
    virtual int handle200() = 0;
    virtual int handle204() = 0;
    virtual int handle208() = 0;
    virtual int handle20c() = 0;
    virtual int handle210() = 0;
    virtual int handle214() = 0;
    virtual int handle218() = 0;
    virtual int handle21c() = 0;
    virtual int handle220() = 0;
    virtual int handle224() = 0;
    virtual int handle228() = 0;
    virtual int handle22c() = 0;
    virtual int handle230() = 0;
    virtual int handle234() = 0;
    virtual int handle238() = 0;
    virtual int handle23c() = 0;
    virtual int handle240() = 0;
    virtual int handle244() = 0;
    virtual int handle248() = 0;
    char pad04[8];
    unsigned count;
    char pad10[8];
    Expression **expressions;
    char pad1c[0x70 - 0x1c];
    unsigned flags;
    char pad74[0x100 - 0x74];
    unsigned index;
    Expression *current;
    void *location;
    char pad10c[0x71c - 0x10c];
    unsigned mask;
};

extern "C" void fn_8294C090(Compiler *);
extern "C" int fn_829619B8(Compiler *);
extern "C" void fn_82975B00(Compiler *, Source *, unsigned, const char *, ...);
extern "C" void __debugbreak(void);

extern "C" int fn_8293FB00(Compiler *self)
{
    unsigned i;
    int hr;
    for (i = 0; i < self->count; ++i) {
        self->index = i;
        self->current = self->expressions[i];
        fn_8294C090(self);
    }
    for (i = 0; i < self->count; ++i) {
        Source *src;
        self->index = i;
        self->current = self->expressions[i];
        src = self->current->source;
        if (src && src->kind == 14)
            self->location = src->location;
        hr = fn_829619B8(self);
        if (hr < 0)
            return hr;
        self->mask = 0;
        switch (self->current->opcode & 0xfff00000) {
        case 0x00000000:
            hr = self->handle078();
            break;
        case 0x10000000:
            hr = self->handle07c();
            break;
        case 0x10100000:
            hr = self->handle080();
            break;
        case 0x10300000:
            self->mask = 0x10000;
            hr = self->handle084();
            break;
        case 0x10400000:
            hr = self->handle088();
            break;
        case 0x10500000:
            self->mask = 0x10000;
            hr = self->handle08c();
            break;
        case 0x10600000:
            self->mask = 0x10000;
            hr = self->handle090();
            break;
        case 0x10700000:
            self->mask = 0x10000;
            hr = self->handle098();
            break;
        case 0x10d00000:
            hr = (self->flags & 0x4000000) ? self->handle0e0() : 0x80004001;
            break;
        case 0x10e00000:
            hr = (self->flags & 0x4000000) ? self->handle0e4() : 0x80004001;
            break;
        case 0x11000000:
            if (self->flags & 0x1000000) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle0dc();
            break;
        case 0x11200000:
            hr = self->handle07c();
            break;
        case 0x11300000:
            continue;
        case 0x11500000:
            hr = self->handle07c();
            break;
        case 0x20000000:
            hr = self->handle09c();
            break;
        case 0x20100000:
            hr = self->handle0a0();
            break;
        case 0x20200000:
            hr = self->handle0a4();
            break;
        case 0x20300000:
            hr = self->handle0a8();
            break;
        case 0x20400000:
            hr = self->handle0ac();
            break;
        case 0x20500000:
            hr = self->handle0b0();
            break;
        case 0x20700000:
            hr = self->handle104();
            break;
        case 0x20800000:
            continue;
        case 0x20900000:
            hr = self->handle07c();
            break;
        case 0x30000000:
            if (self->flags & 0x1000000) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle0bc();
            break;
        case 0x50000000:
            switch (self->current->opcode & 0xfffff) {
            case 3:
                self->mask = 0x70000;
                hr = self->handle244();
                break;
            case 4:
                self->mask = 0xf0000;
                hr = self->handle248();
                break;
            default:
                __debugbreak();
                {
                    hr = 0x80004001;
                    break;
                }
            }
            break;
        case 0x50100000:
            hr = self->handle0b8();
            break;
        case 0x50300000:
            self->mask = 0xf0000;
            hr = self->handle0e8();
            break;
        case 0x60000000:
        case 0x60500000:
        case 0x60a00000:
        case 0x60f00000:
            if (self->flags & 0x1000000) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle108();
            break;
        case 0x60100000:
        case 0x60600000:
        case 0x60b00000:
        case 0x61000000:
            hr = self->handle118();
            break;
        case 0x60200000:
        case 0x60700000:
        case 0x60c00000:
        case 0x61100000:
            if (self->flags & 0x1000000) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle10c();
            break;
        case 0x60300000:
        case 0x60800000:
        case 0x60d00000:
        case 0x61200000:
            if (self->flags & 0x1000000) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle110();
            break;
        case 0x60400000:
        case 0x60900000:
        case 0x60e00000:
        case 0x61300000:
            if (!(self->flags & 0x2000000)) {
                hr = 0x80004001;
                break;
            }
            hr = self->handle114();
            break;
        case 0x70000000:
            hr = self->handle0c4();
            break;
        case 0x70100000:
            hr = self->handle0c8();
            break;
        case 0x70200000:
            hr = self->handle0cc();
            break;
        case 0x70300000:
        case 0x70400000:
            hr = self->handle0d0();
            break;
        case 0x70500000:
        case 0x70600000:
        case 0x70700000:
            hr = self->handle0d8();
            break;
        case 0x70800000:
            self->mask = 0x30000;
            hr = self->handle11c();
            break;
        case 0x70900000:
            hr = self->handle0d4();
            break;
        case 0x70b00000:
            hr = self->handle09c();
            break;
        case 0x70c00000:
            hr = self->handle0a0();
            break;
        case 0x70d00000:
            hr = self->handle094();
            break;
        case 0x73000000:
            hr = self->branch(0);
            break;
        case 0x73100000:
            hr = self->handle128();
            break;
        case 0x73200000:
            hr = self->branch(1);
            break;
        case 0x73300000:
            hr = self->handle128();
            break;
        case 0x73400000:
            hr = self->handle12c();
            break;
        case 0x10f00000:
        case 0x73500000:
        case 0x73600000:
        case 0x73700000:
        case 0x73800000:
            hr = self->handle100();
            break;
        case 0x73900000:
        case 0x73a00000:
        case 0x73b00000:
        case 0x73c00000:
            hr = self->handle120();
            break;
        case 0x73d00000:
        case 0x73e00000:
        case 0x73f00000:
        case 0x74000000:
            hr = self->handle128();
            break;
        case 0x74100000:
            hr = self->handle0f4();
            break;
        case 0x74200000:
            hr = self->handle0ec();
            break;
        case 0x74400000:
        case 0x74500000:
        case 0x74600000:
        case 0x74700000:
            hr = self->handle0fc();
            break;
        case 0x74a00000:
            hr = self->handle0f8();
            break;
        case 0x74b00000:
            hr = self->handle0f0();
            break;
        default: {
            hr = 0x80004001;
            break;
        }
        }
        if (hr == (int)0x80004001)
            goto unsupported;
    }
    return 0;
unsupported:
    if (self->flags & 0x1000000)
        fn_82975B00(self, self->current->source, 0x11b4,
                    "cannot map expression to vertex shader instruction set");
    else
        fn_82975B00(self, self->current->source, 0x11b4,
                    "cannot map expression to pixel shader instruction set");
    return 0x80004001;
}
