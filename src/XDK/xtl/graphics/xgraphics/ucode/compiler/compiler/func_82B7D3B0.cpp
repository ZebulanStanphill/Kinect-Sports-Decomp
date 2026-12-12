extern "C" {
#include <setjmp.h>
#include <string.h>

int _setjmp(jmp_buf env);

typedef struct {
    void *vtbl;       /* 0x0000 */
    int pad04[3];     /* 0x0004 */
    char buf[0x2000]; /* 0x0010 */
    void *compiler;   /* 0x2010 */
} Disasm;

typedef struct {
    char pad00[0x10];
    int jumpBuf[1]; /* 0x010 */
    char pad14[0x540];
    int errorCode; /* 0x554 */
    char pad558[0x10];
    void *f568; /* 0x568 */
    char pad56c[0x30];
    void (*freeFn)(void *, void *); /* 0x59c */
    void *f5a0;                     /* 0x5a0 */
    void *freeCtx;                  /* 0x5a4 */
    char pad5a8[0x28];
    void *f5d0; /* 0x5d0 */
    char pad5d4[0x2c];
    unsigned int f600;   /* 0x600 */
    unsigned int vsSize; /* 0x604 */
    unsigned int psSize; /* 0x608 */
    char pad60c[0x48];
    void *vsCode; /* 0x654 */
    void *psCode; /* 0x658 */
    char pad65c[0x48];
    unsigned int f6a4; /* 0x6a4 */
    unsigned int f6a8; /* 0x6a8 */
    char pad6ac[0x48];
    int f6f4; /* 0x6f4 */
    int f6f8; /* 0x6f8 */
    char pad6fc[0x4c];
    unsigned int f748; /* 0x748 */
    char pad74c[0x48];
    unsigned int f794; /* 0x794 */
    unsigned int f798; /* 0x798 */
    char pad79c[0x4c];
    unsigned char f7e8; /* 0x7e8 */
    unsigned char f7e9; /* 0x7e9 */
    unsigned char f7ea; /* 0x7ea */
    unsigned char f7eb; /* 0x7eb */
    unsigned char f7ec; /* 0x7ec */
    unsigned char f7ed; /* 0x7ed */
    unsigned char f7ee; /* 0x7ee */
    unsigned char f7ef; /* 0x7ef */
    unsigned int f7f0;  /* 0x7f0 */
    unsigned int f7f4;  /* 0x7f4 */
    char pad7f8[0x59];
    unsigned char f851; /* 0x851 */
    int Compile(void *vsProg, void *psProg, void *param_4, void *param_5, unsigned int param_6);
} Compiler;

extern void *lbl_820DB540;
extern void *lbl_821968A4;

extern void fn_82AB15D0(int, const char *, const char *, const char *, unsigned int);
extern void fn_82AB3A98(Disasm *, void *, unsigned int, int);
extern int fn_82AB7070(void *, unsigned int, void *);
extern void fn_82AB73B0(void *, unsigned int, unsigned int);
extern unsigned int fn_82B69A00(void *, int);
extern void fn_82B7BEB0(void *, void *);
extern void fn_82B7C530(Compiler *, int);
extern void fn_82B7C848(void);
extern void fn_82B7C9B8(void);
extern void fn_82B7CA68(Compiler *);
extern void *fn_82B7CAE0(void *, void *, Compiler *);
extern void fn_82B7CD90(Compiler *, void *);
extern void fn_82BA02A8(Compiler *, const char *, ...);
extern void fn_82BA71D8(void *);
extern void *fn_82BA7278(void *, void *, Compiler *);

#define COMPILER_FILE                                                                                        \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                            \
    "compiler\\compiler.cpp"
}

int Compiler::Compile(void *vsProg, void *psProg, void *param_4, void *param_5, unsigned int param_6)
{
    int err;
    Compiler *ctx = this;

    fn_82B7C9B8();
    fn_82B7CA68(this);
    this->f600 = param_6;
    this->f5d0 = fn_82B7CAE0(vsProg, psProg, this);

    if (_setjmp((double *)this->jumpBuf) == 0) {
        void *il;
        int code;
        unsigned int size;

        if (fn_82B69A00(ctx->f568, 8) != 0) {
            fn_82BA02A8(this, "Using multi-channel vertex fetches.\n");
        } else {
            fn_82BA02A8(this, "Using multiple single-channel vertex fetches.\n");
        }
        if (param_4 == 0 || param_5 == 0) {
            this->errorCode = 0x15;
            longjmp((double *)this->jumpBuf, 1);
        }
        il = fn_82BA7278(param_4, param_5, ctx);
        fn_82B7CD90(this, il);
        if (il != 0) {
            fn_82BA71D8(il);
            fn_82B7BEB0(*((void **)il - 1), (void **)il - 1);
        }
        code = fn_82AB7070(vsProg, this->vsSize, this->vsCode);
        if (code != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "code == E_SSM_OK", COMPILER_FILE, 0x346);
        }
        code = fn_82AB7070(psProg, this->psSize, this->psCode);
        if (code != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "code == E_SSM_OK", COMPILER_FILE, 0x34a);
        }
        size = this->vsSize;
        if (size != 0) {
            this->f7f4 = 0;
            if (this->f851 != 0) {
                Disasm dis;
                fn_82BA02A8(this, "---- Vertex Shader\n");
                memset(dis.buf, 0, sizeof(dis.buf));
                dis.compiler = this;
                dis.vtbl = &lbl_820DB540;
                fn_82AB3A98(&dis, this->vsCode, size, 0);
                dis.vtbl = &lbl_821968A4;
            }
        }
        size = this->psSize;
        if (size != 0) {
            this->f7f4 = 1;
            if (this->f851 != 0) {
                Disasm dis;
                fn_82BA02A8(this, "---- Pixel Shader\n");
                memset(dis.buf, 0, sizeof(dis.buf));
                dis.compiler = this;
                dis.vtbl = &lbl_820DB540;
                fn_82AB3A98(&dis, this->psCode, size, 0);
                dis.vtbl = &lbl_821968A4;
            }
        }
    }

    if (this->vsCode != 0) {
        this->freeFn(this->freeCtx, this->vsCode);
    }
    {
        unsigned int *pSize = &this->vsSize;
        void **pCode = &this->vsCode;
        *pSize = 0;
        *pCode = 0;
    }
    if (this->psCode != 0) {
        this->freeFn(this->freeCtx, this->psCode);
    }
    this->psSize = 0;
    this->psCode = 0;

    err = ctx->errorCode;
    if (err == 0) {
        unsigned int mode = 0;
        unsigned int flags;
        int maxReg;
        int clamped;
        unsigned int f794;
        unsigned int f798;

        if (this->f7e9 != 0 && this->f7ea == 0 && this->f7eb == 0 && this->f7ec == 0) {
            mode = 2;
        }
        if (this->f7e9 == 0 && this->f7ea == 0 && this->f7eb != 0 && this->f7ec == 0) {
            mode = 3;
        }
        if (this->f7e9 == 0 && this->f7ea != 0 && this->f7eb == 0 && this->f7ec == 0) {
            mode = 4;
        }
        if (this->f7e9 != 0 && this->f7ea != 0 && this->f7eb == 0 && this->f7ec == 0) {
            mode = 5;
        }
        if (this->f7e9 == 0 && this->f7ea != 0 && this->f7eb != 0 && this->f7ec == 0) {
            mode = 6;
        }
        if (this->f7e9 == 0 && this->f7ea == 0 && this->f7eb == 0 && this->f7ec != 0) {
            mode = 7;
        }

        flags = this->f748 << 1;
        if (this->f7e8 != 0) {
            flags |= 1;
        }

        clamped = (this->f6f4 > this->f6f8) ? (this->f6f4 - 1) : (this->f6f8 - 1);
        if (clamped < 0) {
            clamped = 0;
        }
        f794 = this->f794;
        f798 = this->f798;

        fn_82AB73B0(vsProg, 0x7ba, this->f6a4);
        fn_82AB73B0(psProg, 0x7ba, this->f6a4);
        fn_82AB73B0(vsProg, 0x7bb, this->f6a8);
        fn_82AB73B0(psProg, 0x7bb, this->f6a8);
        fn_82AB73B0(vsProg, 0x7bc, f794);
        fn_82AB73B0(psProg, 0x7bc, f794);
        fn_82AB73B0(vsProg, 0x7bd, f798);
        fn_82AB73B0(psProg, 0x7bd, f798);
        fn_82AB73B0(vsProg, 0x7be, this->f7ed);
        fn_82AB73B0(psProg, 0x7be, this->f7ed);
        fn_82AB73B0(vsProg, 0x7bf, 0);
        fn_82AB73B0(psProg, 0x7bf, 0);
        fn_82AB73B0(vsProg, 0x7c0, (unsigned int)clamped);
        fn_82AB73B0(psProg, 0x7c0, (unsigned int)clamped);
        fn_82AB73B0(vsProg, 0x7c1, mode);
        fn_82AB73B0(psProg, 0x7c1, mode);
        fn_82AB73B0(vsProg, 0x7c2, flags);
        fn_82AB73B0(psProg, 0x7c2, flags);
        fn_82AB73B0(vsProg, 0x7c3, 0);
        fn_82AB73B0(psProg, 0x7c3, 0);
        fn_82AB73B0(vsProg, 0x7c7, this->f7f0);
        fn_82AB73B0(psProg, 0x7c7, this->f7f0);
        fn_82AB73B0(vsProg, 0x7c5, this->f7ee);
        fn_82AB73B0(psProg, 0x7c5, this->f7ee);
        fn_82BA02A8(this, "\n");
        fn_82B7C848();
    }

    fn_82B7C530(ctx, 0);
    return err;
}
