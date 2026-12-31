unsigned _CountLeadingZeros(unsigned);
#pragma intrinsic(_CountLeadingZeros)

typedef struct Instr_82B81D80 Instr_82B81D80;

/* Bitfields are allocated from the most significant bit. */
typedef struct UseFlags_82B81D80 {
    unsigned int pad31 : 1;
    unsigned int temp : 1;
    unsigned int pad28 : 2;
    unsigned int kind : 3;
    unsigned int component : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} UseFlags_82B81D80;

typedef struct Use_82B81D80 {
    UseFlags_82B81D80 flags;
    struct Use_82B81D80 *next;
    struct Use_82B81D80 *nextUser;
} Use_82B81D80;

typedef struct InstrFlags_82B81D80 {
    unsigned int pad27 : 5;
    unsigned int queued : 1;
    unsigned int pending : 1;
    unsigned int pad22 : 3;
    unsigned int operandCount : 3;
    unsigned int pad17 : 2;
    unsigned int extraCount : 3;
    unsigned int opcode : 7;
    unsigned int pad5 : 2;
    unsigned int writeMask : 4;
    unsigned int pad0 : 1;
} InstrFlags_82B81D80;

struct Instr_82B81D80 {
    Use_82B81D80 *uses;
    Use_82B81D80 *users;
    InstrFlags_82B81D80 flags;
    char pad0c[0x20];
    Use_82B81D80 *srcs[8]; /* 0x2c */
};

/* Texture fetch instruction data (opcode 0x60). */
typedef struct Fetch_82B81D80 {
    char pad0[0xc];
    unsigned int pad25 : 7;
    unsigned int swizzle : 8;
    unsigned int pad16 : 1;
    unsigned int maskA : 4;
    unsigned int maskB : 4;
    unsigned int pad0c : 8;
} Fetch_82B81D80;

/* Other texture pipe instructions (opcodes 0x61, 0x63, 0x64). */
typedef struct Pipe_82B81D80 {
    char pad0[0xc];
    unsigned int pad16 : 16;
    unsigned int swizzle : 8;
    unsigned int maskA : 4;
    unsigned int maskB : 4;
} Pipe_82B81D80;

typedef struct Owner_82B81D80 {
    char pad0[0x94];
    void *ctx; /* 0x94 */
} Owner_82B81D80;

typedef struct Page_82B81D80 {
    Owner_82B81D80 *owner;
} Page_82B81D80;

extern const unsigned char lbl_820DBD58[];
extern const unsigned char lbl_820D7B2C[];

extern int fn_82ABDD90(void *ctx, unsigned int opcode, unsigned int operandCount, unsigned int extraCount);
__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern unsigned char fn_82ACA638(Instr_82B81D80 *self);

static __forceinline unsigned int Swz(unsigned int swizzle, unsigned int i)
{
    return (swizzle >> (i * 2)) & 3;
}

static __forceinline unsigned int Compose(unsigned int a, unsigned int b)
{
    return (((((Swz(a, Swz(b, 3)) << 2) | Swz(a, Swz(b, 2))) << 2) | Swz(a, Swz(b, 1))) << 2) |
           Swz(a, Swz(b, 0));
}

static __forceinline void *Context(Instr_82B81D80 *self)
{
    return ((Page_82B81D80 *)((unsigned int)self & ~0xfff))->owner->ctx;
}

static __forceinline int nonZero(unsigned int m)
{
    if (m)
        return 1;
    return 0;
}

static __forceinline int inRange(unsigned int i, unsigned int n)
{
    if (i < n)
        return 1;
    return 0;
}

static __forceinline int notNull(Use_82B81D80 *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline unsigned char IsTexture(unsigned int opcode)
{
    return opcode >= 0x60 && opcode <= 0x66;
}

static __forceinline unsigned char IsPipe(unsigned int opcode)
{
    return opcode == 0x61 || opcode == 0x63 || opcode == 0x64;
}

void fn_82B81D80(Instr_82B81D80 *self, unsigned int writeMask, unsigned int swizzle)
{
    InstrFlags_82B81D80 flags = self->flags;
    unsigned int oldMask = flags.writeMask;
    unsigned int opcode = flags.opcode;
    unsigned int mask = writeMask & 0xf;
    unsigned int remap = Compose(swizzle, lbl_820DBD58[oldMask - 1]);
    unsigned int maskA;
    unsigned int maskB;
    unsigned int swz;
    unsigned int newA;
    unsigned int newB;
    unsigned int newSwz;
    unsigned int m;
    unsigned int idx;
    unsigned int sel;
    unsigned int count;
    unsigned int inverse;
    unsigned int i;
    unsigned int shift;
    Fetch_82B81D80 *fetch;
    Pipe_82B81D80 *pipe;
    Use_82B81D80 *use;
    void *ctx;

    if (IsTexture(opcode)) {
        maskA = 0;
        maskB = 0;
        swz = 0xe4;
        if (opcode == 0x60) {
            fetch =
                (Fetch_82B81D80 *)((char *)self +
                                   fn_82ABDD90(Context(self), opcode, flags.operandCount, flags.extraCount) -
                                   0x14);
            maskA = fetch->maskA;
            maskB = fetch->maskB;
            swz = fetch->swizzle;
        } else if (IsPipe(opcode)) {
            pipe =
                (Pipe_82B81D80 *)((char *)self +
                                  fn_82ABDD90(Context(self), opcode, flags.operandCount, flags.extraCount) -
                                  0x18);
            maskA = pipe->maskA;
            maskB = pipe->maskB;
            swz = pipe->swizzle;
        }
        newA = 0;
        newB = 0;
        newSwz = 0;
        for (m = oldMask; nonZero(m); m -= m & ~(m - 1)) {
            idx = 31 - _CountLeadingZeros(m & ~(m - 1));
            sel = Swz(remap, idx);
            newSwz = (newSwz & ~(3 << (sel * 2))) | (Swz(swz, idx) << (sel * 2));
            if ((1 << idx) & maskA) {
                newA = 1 << sel;
            }
            if ((1 << idx) & maskB) {
                newB = 1 << sel;
            }
        }
        if (opcode == 0x60) {
            fetch =
                (Fetch_82B81D80 *)((char *)self +
                                   fn_82ABDD90(Context(self), opcode, flags.operandCount, flags.extraCount) -
                                   0x14);
            fetch->swizzle = newSwz;
            fetch->maskA = newA;
            fetch->maskB = newB;
        } else if (IsPipe(opcode)) {
            pipe =
                (Pipe_82B81D80 *)((char *)self +
                                  fn_82ABDD90(Context(self), opcode, flags.operandCount, flags.extraCount) -
                                  0x18);
            pipe->swizzle = newSwz;
            pipe->maskA = newA;
            pipe->maskB = newB;
        } else {
            fn_82AA66A8(Context(self), 0xdac, "set output swizzle of texture pipe instructions");
        }
    } else if (remap != 0xe4 && fn_82ACA638(self)) {
        swz = Compose(lbl_820DBD58[mask - 1], swizzle);
        count = (unsigned int)(((0x8da691691448ULL >> mask) >> mask) >> mask) & 7;
        inverse = 0;
        for (i = 0; i < count; i++) {
            sel = Swz(swz, i);
            inverse = (inverse & ~(3 << (sel * 2))) | (i << (sel * 2));
        }
        swz = Compose(lbl_820D7B2C[oldMask - 1], inverse);
        for (i = 0; inRange(i, self->flags.operandCount); i++) {
            use = self->srcs[i];
            if (use->flags.kind != 0) {
                use->flags.swizzle = Compose(use->flags.swizzle, swz);
                use->flags.kind = count;
            }
        }
    }
    for (use = self->users; notNull(use); use = use->nextUser) {
        if (use->flags.kind != 0) {
            if (remap != 0xe4) {
                use->flags.swizzle = Compose(remap, use->flags.swizzle);
            }
            use->flags.component = writeMask;
            use->flags.temp = 1;
        }
    }
    self->flags.writeMask = mask;
}
