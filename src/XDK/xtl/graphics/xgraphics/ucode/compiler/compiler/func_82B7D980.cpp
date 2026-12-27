#include "xdk/ucode_ir.h"

extern "C" {
#include "libc/setjmp.h"
#include "libc/string.h"

typedef struct {
    void *vtbl;       /* 0x0000 */
    int pad04[3];     /* 0x0004 */
    char buf[0x2000]; /* 0x0010 */
    void *compiler;   /* 0x2010 */
} Disasm;

struct Compiler : XdkIRContext {
    int Compile(void *program, void *shader, void *state);
};

extern void *lbl_820DB540;
extern void *lbl_821968A4;

extern void fn_82AB15D0(int, const char *, ...);
extern void fn_82AB3A98(Disasm *, void *, unsigned int, int);
extern int fn_82AB7070(void *, unsigned int, void *);
extern void fn_82AB73B0(void *, unsigned int, unsigned int);
extern void fn_82AB6E00(void *, int);
extern void fn_82B7BEB0(void *, void *);
extern void fn_82B7C530(Compiler *, int);
extern void fn_82B7C848(XdkIRContext *);
extern void fn_82B7C9B8(Compiler *);
extern void fn_82B7CA68(Compiler *);
extern XdkStateProvider *fn_82B7D358(void *, Compiler *);
extern void fn_82B7CD90(XdkIRContext *, void *);
extern void XdkCompilerPrint(void *, const char *, ...);
extern void fn_82BA71D8(void *);

struct ShaderInput {
    Compiler *compiler;
    unsigned int reserved : 29;
    unsigned int pixel : 1;
    unsigned int other : 2;
};

extern ShaderInput *fn_82BA71F8(void *, Compiler *);

#define COMPILER_FILE                                                                                        \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "compiler\\compiler.cpp"
}

int Compiler::Compile(void *program, void *shader, void *state)
{
    int err;
    Compiler *ctx = this;

    fn_82B7C9B8(this);
    fn_82B7CA68(this);
    this->states = state;
    this->device = fn_82B7D358(program, this);
    bool vertex = true;

    if (setjmp((double *)this->jumpBuf) == 0) {
        unsigned int size;
        ShaderInput *il = fn_82BA71F8(shader, ctx);
        if ((unsigned char)il->pixel) {
            vertex = false;
            fn_82AB6E00(program, 1);
        } else {
            fn_82AB6E00(program, 0);
        }
        fn_82B7CD90(this, il);
        fn_82BA71D8(il);
        fn_82B7BEB0(*((void **)il - 1), (void **)il - 1);

        int code = fn_82AB7070(program, this->codeSizes[0], this->codePtrs[0]);
        if (code != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "code == E_SSM_OK", COMPILER_FILE, 0x446);
        }
        size = this->codeSizes[0];
        if (size != 0) {
            this->shaderIndex = 0;
            if (this->disassemble != 0) {
                Disasm dis;
                XdkCompilerPrint(this, "---- Vertex Shader\n");
                memset(dis.buf, 0, sizeof(dis.buf));
                dis.compiler = this;
                dis.vtbl = &lbl_820DB540;
                fn_82AB3A98(&dis, this->codePtrs[0], size, 0);
                dis.vtbl = &lbl_821968A4;
            }
        }
        size = this->codeSizes[1];
        if (size != 0) {
            this->shaderIndex = 1;
            if (this->disassemble != 0) {
                Disasm dis;
                XdkCompilerPrint(this, "---- Pixel Shader\n");
                memset(dis.buf, 0, sizeof(dis.buf));
                dis.compiler = this;
                dis.vtbl = &lbl_820DB540;
                fn_82AB3A98(&dis, this->codePtrs[1], size, 0);
                dis.vtbl = &lbl_821968A4;
            }
        }
    }

    if (this->codePtrs[0] != 0) {
        this->freeFn(this->allocContext, this->codePtrs[0]);
    }
    {
        unsigned int *pSize = &this->codeSizes[0];
        void **pCode = &this->codePtrs[0];
        *pSize = 0;
        *pCode = 0;
    }
    if (this->codePtrs[1] != 0) {
        this->freeFn(this->allocContext, this->codePtrs[1]);
    }
    this->codeSizes[1] = 0;
    this->codePtrs[1] = 0;

    err = ctx->errorCode;
    if (err == 0) {
        unsigned int mode = 0;
        unsigned int flags;
        int clamped;
        unsigned int programUsage;

        if (this->pointSize != 0 && this->flag7ea == 0 && this->flag7eb == 0 && this->flag7ec == 0) {
            mode = 2;
        }
        if (this->pointSize == 0 && this->flag7ea == 0 && this->flag7eb != 0 && this->flag7ec == 0) {
            mode = 3;
        }
        if (this->pointSize == 0 && this->flag7ea != 0 && this->flag7eb == 0 && this->flag7ec == 0) {
            mode = 4;
        }
        if (this->pointSize != 0 && this->flag7ea != 0 && this->flag7eb == 0 && this->flag7ec == 0) {
            mode = 5;
        }
        if (this->pointSize == 0 && this->flag7ea != 0 && this->flag7eb != 0 && this->flag7ec == 0) {
            mode = 6;
        }
        if (this->pointSize == 0 && this->flag7ea == 0 && this->flag7eb == 0 && this->flag7ec != 0) {
            mode = 7;
        }

        clamped = (this->counts6f4[0] > this->counts6f4[1])
                      ? (this->counts6f4[0] - 1) : (this->counts6f4[1] - 1);
        if (clamped < 0) {
            clamped = 0;
        }
        programUsage = this->usages794[0];

        flags = this->counts744[0] << 1;
        if (this->depth != 0) {
            flags |= 1;
        }

        if (vertex) {
            fn_82AB73B0(program, 0x7ba, this->lastRegisters[0]);
            fn_82AB73B0(program, 0x7bc, programUsage);
            fn_82AB73B0(program, 0x7c0, clamped);
            fn_82AB73B0(program, 0x7c1, mode);
            fn_82AB73B0(program, 0x7c3, 0);
        } else {
            fn_82AB73B0(program, 0x7bb, this->lastRegisters[0]);
            fn_82AB73B0(program, 0x7bd, programUsage);
            fn_82AB73B0(program, 0x7be, this->flag7ed);
            fn_82AB73B0(program, 0x7bf, 0);
            fn_82AB73B0(program, 0x7c2, flags);
            fn_82AB73B0(program, 0x7c7, this->pendingSlot);
            fn_82AB73B0(program, 0x7c5, this->flag7ee);
        }
        XdkCompilerPrint(this, "\n");
        fn_82B7C848(this);
    }

    fn_82B7C530(ctx, 0);
    return err;
}
