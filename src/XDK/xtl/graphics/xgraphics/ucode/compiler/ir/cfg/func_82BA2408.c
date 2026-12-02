typedef struct Source Source;
typedef struct Inst Inst;
typedef struct Block Block;

typedef struct SourceVtbl {
    void *slots[7];
    void *(*GetStates)(Source *self);
} SourceVtbl;

struct Source {
    SourceVtbl *vtbl;
};

typedef struct Context {
    char pad00[0x5d0];
    Source *source;
} Context;

typedef struct InstVtbl {
    void *slots[21];
    void (*SetDestSwizzle)(Inst *self, int operand, int component, int select);
    void (*SetSrcSwizzle)(Inst *self, int operand, int component, int select);
} InstVtbl;

struct Inst {
    InstVtbl *vtbl;
    char pad04[0x34];
    unsigned int operand[6];
    int type[6];
};

typedef struct Compiler {
    char pad00[0xc];
    Context *ctx;
    void *states;
    char pad14[0x68];
    unsigned char writesDepth;
    char pad7d[0x27];
    void *output;
    Block *exitBlock;
} Compiler;

typedef void (*Report)(void *self, const char *format, ...);
extern void fn_82B7C800(void *self, const char *format, ...);
extern void fn_82AB15D0(int level, const char *format, ...);
extern unsigned int fn_82B9C870(void *states, int index, void *out, Report report, Context *ctx);
extern int fn_82B9CE38(void *states, unsigned int *out, Report report, Context *ctx);
extern Inst *fn_82BC24F0(int op, Context *ctx);
extern unsigned char fn_82BC2580(Inst *inst);
extern void fn_82BA0C40(Compiler *self, Inst *inst);
extern void fn_82BC5580(Block *block, Inst *inst);
extern void fn_82BC8C78(Compiler *self, unsigned int index, unsigned int *decl, unsigned int mask,
                        void *output, unsigned char hasDeclaration, unsigned int *semantic);
extern const unsigned int lbl_820DEB14;

void fn_82BA2408(Compiler *self)
{
    Context *ctx = self->ctx;

    if ((int)fn_82B9C870(self->states, 0, ctx->source->vtbl->GetStates(ctx->source),
                        fn_82B7C800, ctx) == 1) {
        unsigned int index;
        unsigned int declaration[1];
        int component;
        Inst *mov;
        unsigned int source;
        const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode"
                           "\\compiler\\ir\\cfg.cpp";
        const char *format = "Assertion failed: %s (%s:%u)";

        if (fn_82B9CE38(self->states, &index, fn_82B7C800, self->ctx) != 1) {
            fn_82AB15D0(0, format, "result == SSM_CWR_TRUE", file, 0x93c);
        }
        declaration[0] = (index & 0xffff) | 0x50000;
        fn_82BC8C78(self, index, declaration, lbl_820DEB14, self->output, 1, 0);
        mov = fn_82BC24F0(0x31, self->ctx);
        component = 0;
        mov->type[0] = 6;
        mov->operand[0] = 0;
        mov->vtbl->SetDestSwizzle(mov, 0, 0, 1);
        mov->vtbl->SetDestSwizzle(mov, 0, 1, 0);
        mov->vtbl->SetDestSwizzle(mov, 0, 2, 1);
        mov->vtbl->SetDestSwizzle(mov, 0, 3, 1);
        source = index;
        mov->type[1] = 0x19;
        mov->operand[1] = source;
        do {
            mov->vtbl->SetSrcSwizzle(mov, 1, component, 0);
            component++;
        } while (component < 4);
        fn_82BA0C40(self, mov);
        fn_82BC5580(self->exitBlock, mov);
        if (!fn_82BC2580(mov)) {
            fn_82AB15D0(0, format, "mov->Validate()", file, 0x94e);
        }
        self->writesDepth = 1;
    }
}
