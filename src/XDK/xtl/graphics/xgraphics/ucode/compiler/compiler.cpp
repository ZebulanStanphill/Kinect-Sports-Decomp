/* The two Compile paths see different declarations for longjmp and the assertion logger.
 * Keep their link names distinct during LTCG to preserve the original frame and return conventions. */
#include "xdk/ucode_ir.h"

namespace Compiler_82B7BFE0
{
extern "C" {

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
    void *pad0c;
    XdkIRContext *ctx;
} ShaderDevice;

extern const int lbl_820DB240[][2];
extern void ReportCompilerError(int level, const char *format, ...);
extern void fn_82AB7CB8(void *shader, unsigned int index, int usage, int flags, XdkSwizzle swizzle,
                        int enabled, int interp, int *components, int *indices, int *modes);

#define COMPILER_FILE                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp"

void fn_82B7BFE0(ShaderDevice *self, unsigned int index, int interp_usage, int flags, int disabled,
                 int *components, int *indices, int *modes)
{
    int enabled;
    int eUsage;
    int i;
    XdkSwizzle mask;
    void *shader;

    shader = self->ctx->inVertexShader ? self->vertexShader : self->pixelShader;
    if (interp_usage != lbl_820DB240[interp_usage][0]) {
        ReportCompilerError(0, "Assertion failed: %s (%s:%u)",
                            "interp_usage == r400interp_to_interp_type[interp_usage][0]", COMPILER_FILE,
                            0x1ee);
    }

    eUsage = lbl_820DB240[interp_usage][1];
    if (interp_usage == 0x21) {
        for (i = 0; i < 4; ++i) {
            if (components[i] == 0x15 || components[i] == 0x16) {
                eUsage = lbl_820DB240[components[i]][1];
                break;
            }
        }
    }
    if (eUsage <= 0) {
        ReportCompilerError(0, "Assertion failed: %s (%s:%u)", "eUsage > 0", COMPILER_FILE, 0x1fb);
    }

    mask.word = 0x01010101;
    if (disabled) {
        enabled = 0;
    } else {
        enabled = 1;
    }
    fn_82AB7CB8(shader, index, eUsage, flags, mask, enabled, interp_usage, components, indices, modes);
}
}
}

namespace Compiler_82B7C120
{
extern "C" {
typedef struct ShaderDevice ShaderDevice;

typedef struct ShaderDeviceVtbl {
    void *slots[3];
    void (*assignConstant)(ShaderDevice *self, int negate, int type, int index, unsigned int *constIndex,
                           unsigned int *constSlot);
} ShaderDeviceVtbl;

struct ShaderDevice {
    ShaderDeviceVtbl *vt;
};

void fn_82B7C120(ShaderDevice *self, int index, unsigned char enable, unsigned int *constIndex,
                 unsigned int *constSlot)
{
    int negate;

    if (enable) {
        negate = 0;
    } else {
        negate = 1;
    }
    self->vt->assignConstant(self, negate, 0, index, constIndex, constSlot);
}
}
}

namespace Compiler_82B7C150
{
extern "C" {
unsigned int fn_82B7C150(int param_1)

{
    if (*(char *)(*(int *)(param_1 + 0x10) + 0x564) != '\0') {
        return *(unsigned int *)(param_1 + 4);
    }
    return *(unsigned int *)(param_1 + 8);
}
}
}

namespace Compiler_82B7C170
{
extern "C" {
extern int fn_82AB7B18(...);

void fn_82B7C170(int param_1)

{
    fn_82AB7B18(*(unsigned int *)(param_1 + 4));
    return;
}
}
}

namespace Compiler_82B7C178
{
extern "C" {

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
} ShaderDevice;

extern const int lbl_820DB240[][2];
extern void ReportCompilerError(int level, const char *format, ...);
extern void fn_82AB7CB8(void *shader, unsigned int index, int usage, int flags, XdkSwizzle swizzle,
                        int enabled, int interp, int *components, int *indices, int *modes);

#define COMPILER_FILE                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp"

void fn_82B7C178(ShaderDevice *self, unsigned int index, int interp_usage, int flags, int disabled,
                 int *components, int *indices, int *modes)
{
    int enabled;
    int eUsage;
    int i;
    XdkSwizzle mask;

    if (interp_usage != lbl_820DB240[interp_usage][0]) {
        ReportCompilerError(0, "Assertion failed: %s (%s:%u)",
                            "interp_usage == r400interp_to_interp_type[interp_usage][0]", COMPILER_FILE,
                            0x2a8);
    }

    eUsage = lbl_820DB240[interp_usage][1];
    if (interp_usage == 0x21) {
        for (i = 0; i < 4; ++i) {
            if (components[i] == 0x15 || components[i] == 0x16) {
                eUsage = lbl_820DB240[components[i]][1];
                break;
            }
        }
    }
    if (eUsage <= 0) {
        ReportCompilerError(0, "Assertion failed: %s (%s:%u)", "eUsage > 0", COMPILER_FILE, 0x2b6);
    }

    mask.word = 0x01010101;
    if (disabled) {
        enabled = 0;
    } else {
        enabled = 1;
    }
    fn_82AB7CB8(self->vertexShader, index, eUsage, flags, mask, enabled, interp_usage, components,
                indices, modes);
}
}
}

namespace Compiler_82B7C2A0
{
extern "C" {
typedef struct Emitter_82B7C2A0 Emitter_82B7C2A0;

typedef struct EmitterVtbl_82B7C2A0 {
    void *slot0;
    void *slot1;
    void *slot2;
    void (*emit)(Emitter_82B7C2A0 *self, int negate, int kind, int index, int a, int b); /* 0xc */
} EmitterVtbl_82B7C2A0;

struct Emitter_82B7C2A0 {
    EmitterVtbl_82B7C2A0 *vt;
};

void fn_82B7C2A0(Emitter_82B7C2A0 *self, int index, unsigned char flag, int a, int b)
{
    int negate = flag == 0;

    if (index == -1) {
        self->vt->emit(self, negate, 3, 1, a, b);
        return;
    }
    self->vt->emit(self, negate, 1, index, a, b);
}
}
}

namespace Compiler_82B7C2F0
{
extern "C" {
typedef struct {
    char pad[0x5d8];
    char *buf;
    int len;
    int cnt;
} Log_82B7C2F0;

extern int ReportCompilerError(int, const char *, const char *, const char *, int);
extern int fn_82F6DCE0(char *, int, const char *, const char *);
extern int fn_82F6EDE8(char *, int, const char *, void *);

void fn_82B7C2F0(Log_82B7C2F0 *o, const char *fmt, void *args)
{
    int n;
    o->cnt = o->cnt + 1;
    n = fn_82F6DCE0(o->buf + o->len, 0x2000 - o->len, "%s", "@@ ");
    o->len = o->len + n;
    n = fn_82F6EDE8(o->buf + o->len, 0x2000 - o->len, fmt, args);
    o->len = o->len + n;
    if (o->len >= 0x2000) {
        ReportCompilerError(
            0, "Assertion failed: %s (%s:%u)", "rslog_cnt < RSLOG_BUFFERSIZE",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp",
            0x631);
    }
}
}
}

namespace Compiler_82B7C3A0
{
extern "C" {
extern int fn_82AB1870(...);

void fn_82B7C3A0(int param_1)

{
    if (*(char *)(param_1 + 0x558) == '\0') {
        fn_82AB1870(*(unsigned int *)(param_1 + 0x55c));
    }
    *(unsigned char *)(param_1 + 0x558) = 1;
    return;
}
}
}

namespace Compiler_82B7C3E8
{
extern "C" {
void fn_82B7C3E8(int param_1, unsigned __int64 param_2, int param_3)

{
    unsigned int uVar1;

    uVar1 = (*(int (**)(unsigned int))(param_1 + 0x5a0))(*(unsigned int *)(param_1 + 0x5a4));
    *(unsigned int *)((param_3 + 0x195) * 4 + param_1) = uVar1;
    return;
}
}
}

namespace Compiler_82B7C438
{
extern "C" {
typedef unsigned int (*fp_t)(unsigned int);
extern void JumpToCompilerError(int, int);

void fn_82B7C438(int param_1)
{
    if ((*(fp_t *)(param_1 + 0x5a0))(*(unsigned int *)(param_1 + 0x5a4)) == 0) {
        *(unsigned int *)(param_1 + 0x554) = 0x10;
        JumpToCompilerError(param_1 + 0x10, 1);
    }
}
}
}

namespace Compiler_82B7C490
{
extern "C" {
typedef struct Owner Owner;

typedef struct {
    Owner *owner;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    unsigned char f28;
} Node;

struct Owner {
    char pad0[0x5a0];
    void *(*alloc)(void *ctx, unsigned int size);
    void *allocCtx;
    Node *slots[1];
};

static Node *Node_Init(Node *n, Owner *owner)
{
    n->owner = owner;
    n->f4 = 0;
    n->f8 = 0;
    n->fc = 0;
    n->f10 = 0;
    n->f14 = 0;
    n->f18 = 0;
    n->f1c = 0;
    n->f20 = 0;
    n->f24 = 0;
    n->f28 = 0;
    return n;
}

void fn_82B7C490(Owner *o, int idx)
{
    Node *n;

    if (o->slots[idx] == 0) {
        n = (Node *)o->alloc(o->allocCtx, sizeof(Node));
        o->slots[idx] = n ? Node_Init(n, o) : 0;
    }
}
}
}

namespace Compiler_82B7C530
{
extern "C" {
extern void fn_82BA70A8(unsigned int);

typedef struct {
    char pad0[0x550];
    unsigned int f550;
    char pad554[0x59c - 0x554];
    void (*free)(unsigned int, unsigned int);
    char pad5a0[4];
    unsigned int heap;
    unsigned int slots[3];
} Obj_82B7C530;

void fn_82B7C530(Obj_82B7C530 *o, unsigned char param_2)
{
    int n;
    unsigned int *p;

    if (param_2 != 0) {
        o->free(o->heap, o->f550);
    }
    p = o->slots;
    n = 3;
    do {
        if (*p != 0) {
            fn_82BA70A8(*p);
            o->free(o->heap, *p);
            *p = 0;
        }
        n = n - 1;
        p = p + 1;
    } while (n != 0);
}
}
}

namespace Compiler_82B7C5A8
{
/* A konst is either a float value (by_name == 0) or a named reference: an index into the channel
   name table and an argument. */
union ConstValue_82B7C5A8 {
    float number;
    short indices[2];
};

struct Konst_82B7C5A8 {
    unsigned int by_name;
    ConstValue_82B7C5A8 value;
};

struct Target_82B7C5A8 {
    virtual void SetFloat(int id, int index, float value);
    virtual void SetNamed(int id, int index, int name, int arg);
};

extern "C" char *lbl_8316E080[];

/* The linker folded this disabled variadic diagnostic into the shared return at fn_82BA02A8. */
extern "C" void XdkCompilerPrint(void *context, const char *fmt, ...)
{
}

extern "C" void fn_82B7C5A8(XdkIRContext *context, int id, int index, Konst_82B7C5A8 konst)
{
    if (konst.by_name == 0) {
        ((Target_82B7C5A8 *)context->device)->SetFloat(id, index, konst.value.number);
    } else {
        ((Target_82B7C5A8 *)context->device)
            ->SetNamed(id, index, konst.value.indices[0], konst.value.indices[1]);
        XdkCompilerPrint(context, "SetConstByName() : k[%d]  channel = %d  value = <%s, %d>\n", id, index,
                         lbl_8316E080[konst.value.indices[0]], konst.value.indices[1]);
    }
}
}

#include "xdk/ucode_ssm.h"

namespace Compiler_82B7C640
{
extern "C" {

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
    void *pad0c;
    XdkIRContext *ctx;
} ShaderDevice;

extern int fn_82AB7940(void *shader, XdkASObject *states, int type, int index, unsigned int *constIndex,
                       unsigned int *constSlot);
extern void ReportCompilerError(int level, const char *fmt, ...);

void fn_82B7C640(ShaderDevice *self, int negate, int type, int index, unsigned int *constIndex,
                 unsigned int *constSlot)
{
    int result;
    XdkASObject *states = (XdkASObject *)self->ctx->states;

    if (self->ctx->inVertexShader) {
        result = fn_82AB7940(self->vertexShader, states, type, index, constIndex, constSlot);
    } else {
        result = fn_82AB7940(self->pixelShader, states, type, index, constIndex, constSlot);
    }
    if (result != 0) {
        ReportCompilerError(0, "Assertion failed: %s (%s:%u)", "sRet == E_SSM_OK",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics"
                            "\\ucode\\compiler\\compiler.cpp",
                            0x231);
    }
}
}
}

namespace Compiler_82B7C6B0
{
extern "C" {

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
    void *pixelShader;
} ShaderDevice;

typedef struct VertexPatch {
    int type;
    int stream;
    int byteOffset;
    int word0c;
    int component[4];
} VertexPatch;

extern void XdkCompilerPrint(void *ctx, const char *format, ...);
extern VertexPatch *fn_82B7C438(XdkIRContext *ctx, unsigned int size);
extern int fn_82AB7FD0(void *shader, const VertexPatch *patch);

static __forceinline void LogVertexPatch(XdkIRContext *ctx, int stream, int byteOffset)
{
    XdkCompilerPrint(ctx, "VertexPatch : stream %d offset (bytes) %d\n", stream, byteOffset);
}

void fn_82B7C6B0(ShaderDevice *self, int stream, int byteOffset, XdkIRContext *ctx, int word0c)
{
    VertexPatch *patch;

    LogVertexPatch(ctx, stream, byteOffset);
    patch = fn_82B7C438(ctx, sizeof(*patch));
    patch->type = 0;
    patch->stream = stream;
    patch->byteOffset = byteOffset;
    patch->word0c = word0c;
    patch->component[0] = 0;
    patch->component[1] = 1;
    patch->component[2] = 2;
    patch->component[3] = 3;

    if (ctx->inVertexShader) {
        fn_82AB7FD0(self->vertexShader, patch);
    } else {
        fn_82AB7FD0(self->pixelShader, patch);
    }
    ctx->freeFn(ctx->allocContext, patch);
}
}
}

namespace Compiler_82B7C760
{
extern "C" {
extern int ReportCompilerError(...);
extern int fn_82AB7940(...);

void fn_82B7C760(int param_1)

{
    int iVar1;

    iVar1 =
        fn_82AB7940(*(unsigned int *)(param_1 + 4), *(unsigned int *)(*(int *)(param_1 + 0x10) + 0x600));
    if (iVar1 != 0) {
        ReportCompilerError(
            0, "Assertion failed: %s (%s:%u)", "sRet == E_SSM_OK",
            "e:\\xenon\\xdk-main-"
            "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\compiler.cpp",
            0x2e3);
    }
    return;
}
}
}

namespace Compiler_82B7C7B8
{
extern "C" {
typedef struct Item_82B7C7B8 {
    char pad0[0x28];
    unsigned char flag;
} Item_82B7C7B8;

typedef struct Obj_82B7C7B8 {
    char pad0[0x5a4];
    Item_82B7C7B8 *items[16];
    char pad1[0x858 - 0x5a4 - 16 * 4];
    unsigned int flags;
} Obj_82B7C7B8;

void fn_82B7C7B8(Obj_82B7C7B8 *o)
{
    int i;
    for (i = 1; i <= 3; i++) {
        o->items[i]->flag = (unsigned char)(o->flags >> 14) & 1;
        o->items[i]->flag = (unsigned char)(o->flags >> 14) & 1;
        o->items[i]->flag = (unsigned char)(o->flags >> 14) & 1;
    }
}
}
}

namespace Compiler_82B7C800
{
extern "C" {
typedef char *va_list;

typedef struct {
    char pad[0x14];
    unsigned int mod;
} Operand_8293B8F8;

typedef struct {
    unsigned int lo : 7;
    unsigned int f : 5;
    unsigned int rest : 20;
} X;

typedef struct Sh_8293E2D0 {
    char pad0[0x48];
    int f48;
    char pad1[0xc];
    int f58;
    char pad2[4];
    unsigned flags;
    char pad3[0xd0];
    int f134;
    char pad4[4];
    int f13c;
} Sh_8293E2D0;

typedef struct Dc_8293E2D0 {
    char pad[0x50];
    int f50;
} Dc_8293E2D0;

#define NAN(x) ((x) != (x))

typedef struct {
    char pad0[0x34];
    int f34;
    char pad1[0x28];
    unsigned f60;
    char pad2[0xbc];
    unsigned f120;
    unsigned f124;
    unsigned f128;
    char pad3[0xc];
    void *f138;
} Obj_8293DD48;

extern void __cdecl __va_start(va_list *, ...);
extern void fn_82B7C2F0(void *self, const char *fmt, va_list ap);

void fn_82B7C800(void *self, const char *fmt, ...)
{
    va_list ap;
    __va_start(&ap, fmt);
    fn_82B7C2F0(self, fmt, ap);
}
}
}

namespace Compiler_82B7C848
{
extern "C" {

extern void *memcpy(void *dst, const void *src, unsigned int length);
extern void XdkCompilerPrint(void *ctx, const char *format, ...);

__declspec(noinline) void fn_82B7C848(XdkIRContext *ctx)
{
    char chunk[129];
    int offset;

    for (offset = 0; offset < ctx->logLength; offset += 128) {
        memcpy(chunk, ctx->logBuffer + offset, 128);
        chunk[128] = '\0';
        XdkCompilerPrint(ctx, "%s", chunk);
    }
    XdkCompilerPrint(ctx, "\n");
    ctx->logLength = 0;
    ctx->logCount = 0;
}
}
}

namespace Compiler_82B7C8D0
{
extern "C" {
extern int fn_82AB1818(...);
extern int fn_82F6EDE8(...);
extern int lbl_83160578[];

void fn_82B7C8D0(int param_1, unsigned __int64 param_2, unsigned __int64 param_3)

{
    int iVar1;
    unsigned int uVar2;
    char acStack_120[256];

    if (lbl_83160578[44] != 0) {
        iVar1 = fn_82F6EDE8(acStack_120, 0xff, param_2, param_3);
        acStack_120[iVar1] = '\0';
        if (((acStack_120[0] != '\0') && (lbl_83160578[44] == 2)) &&
            (*(char *)(param_1 + 0x558) != '\0')) {
            uVar2 = fn_82AB1818("timer.out");
            *(unsigned int *)(param_1 + 0x55c) = uVar2;
            *(unsigned char *)(param_1 + 0x558) = 0;
        }
    }
    return;
}
}
}

namespace Compiler_82B7C958
{
extern "C" {
typedef char *va_list;
extern void __cdecl __va_start(va_list *, ...);
extern void fn_82B7C8D0(void *, const char *, va_list);
extern void fn_82B7C3A0(void *);

void fn_82B7C958(void *self, const char *fmt, ...)
{
    va_list ap;
    __va_start(&ap, fmt);
    fn_82B7C8D0(self, fmt, ap);
    fn_82B7C3A0(self);
}
}
}

namespace Compiler_82B7C9B8
{
extern "C" {
typedef struct Obj_82B7C9B8 {
    char pad0[0x554];
    int f554;
    char pad1[0x5a8 - 0x558];
    int f5a8;
    char pad2[0x5d8 - 0x5ac];
    int f5d8, f5dc, f5e0;
    char pad3[0x604 - 0x5e4];
    int a0[20];
    int a1[20];
    int a2[20];
    int a3[20];
    int a4[20];
    char pad4[0x7e8 - 0x794];
    unsigned char b7e8, b7e9, b7ea, b7eb, b7ec, b7ed, b7ee;
    char pad5;
    int f7f0, f7f4;
    int g[22];
    char pad6[0xaac - 0x850];
    int faac;
} Obj_82B7C9B8;

extern int fn_82B7BD28(int a, int b);
extern void fn_82B7C490(Obj_82B7C9B8 *o, int i);

__declspec(noinline) void fn_82B7C9B8(Obj_82B7C9B8 *o)
{
    int i;

    o->faac = 0;
    o->f554 = 0;
    o->f7f4 = -1;
    o->f7f0 = 0;
    o->b7ed = 0;
    o->b7e9 = 0;
    o->b7ea = 0;
    o->b7ec = 0;
    o->b7eb = 0;
    o->b7ee = 0;
    o->b7e8 = 0;
    o->g[21] = 0;
    o->g[0] = 0;
    for (i = 0; i < 20; i++) {
        o->a0[i] = 0;
        o->a1[i] = 0;
        o->a2[i] = 0;
        o->a3[i] = 0;
        o->a4[i] = 0;
        o->g[i + 1] = 0;
    }
    for (i = 0; i < 3; i++) {
        fn_82B7C490(o, i);
    }
    o->f5d8 = fn_82B7BD28(o->f5a8, 0x2000);
    o->f5dc = 0;
    o->f5e0 = 0;
}
}
}

namespace Compiler_82B7CA68
{
extern "C" {
__declspec(noinline) void fn_82B7CA68(int param_1)

{
    *(unsigned int *)(param_1 + 0x560) = 0;
    *(unsigned char *)(param_1 + 0x564) = 0;
    *(unsigned int *)(param_1 + 0x56c) = 0;
    *(unsigned char *)(param_1 + 0x571) = 0;
    *(unsigned char *)(param_1 + 0x570) = 0;
    *(unsigned char *)(param_1 + 0x572) = 0;
    *(unsigned int *)(param_1 + 0x578) = 0;
    *(unsigned char *)(param_1 + 0x573) = 1;
    *(unsigned char *)(param_1 + 0x574) = 0;
    *(unsigned int *)(param_1 + 0x57c) = 0;
    *(unsigned int *)(param_1 + 0x580) = 0;
    *(unsigned int *)(param_1 + 0x584) = 1;
    *(unsigned int *)(param_1 + 0x588) = 0;
    *(unsigned int *)(param_1 + 0x58c) = 0;
    *(unsigned int *)(param_1 + 0x590) = 0;
    *(unsigned int *)(param_1 + 0x594) = 0;
    *(unsigned int *)(param_1 + 0x598) = 0;
    *(unsigned int *)(param_1 + 0x5e4) = 0;
    *(unsigned int *)(param_1 + 0x5e8) = 0;
    *(unsigned int *)(param_1 + 0x5ec) = 0;
    *(unsigned int *)(param_1 + 0x5f0) = 0;
    *(unsigned int *)(param_1 + 0x5f4) = 0xffffffff;
    *(unsigned int *)(param_1 + 0x5f8) = 3;
    *(unsigned int *)(param_1 + 0x5d4) = 0;
    *(unsigned int *)(param_1 + 0xa94) = 0;
    return;
}
}
}

namespace Compiler_82B7CAE0
{
extern "C" {
extern int *fn_82B7BD28(int, int);
extern char lbl_820DB490[];

typedef struct {
    void *vt;
    int a4;
    int a8;
    int ac;
    int a10;
} Obj_82B7CAE0;

Obj_82B7CAE0 *fn_82B7CAE0(int p1, int p2, char *ctx)
{
    int heap = *(int *)(ctx + 0x5a8);
    int *raw = fn_82B7BD28(heap, 0x18);
    Obj_82B7CAE0 *o = (Obj_82B7CAE0 *)(raw + 1);
    Obj_82B7CAE0 *res;
    raw[0] = heap;
    if (o != 0) {
        o->a4 = p1;
        o->a8 = p2;
        o->a10 = (int)ctx;
        o->vt = lbl_820DB490;
        res = o;
    } else {
        res = 0;
    }
    return res;
}
}
}

namespace Compiler_82B7CB40
{
extern "C" {

typedef struct ShaderDevice {
    void *vt;
    void *vertexShader;
} ShaderDevice;

typedef struct VertexPatch {
    int type;
    int stream;
    int byteOffset;
    int word0c;
    int component[4];
} VertexPatch;

extern void XdkCompilerPrint(void *ctx, const char *format, ...);
extern VertexPatch *fn_82B7C438(XdkIRContext *ctx, unsigned int size);
extern int fn_82AB7FD0(void *shader, const VertexPatch *patch);

static __forceinline void LogVertexPatch(XdkIRContext *ctx, int stream, int byteOffset)
{
    XdkCompilerPrint(ctx, "VertexPatch : stream %d offset (bytes) %d\n", stream, byteOffset);
}

void fn_82B7CB40(ShaderDevice *self, int stream, int byteOffset, XdkIRContext *ctx, int word0c)
{
    VertexPatch *patch;

    LogVertexPatch(ctx, stream, byteOffset);
    patch = fn_82B7C438(ctx, sizeof(*patch));
    patch->type = 0;
    patch->stream = stream;
    patch->byteOffset = byteOffset;
    patch->word0c = word0c;
    patch->component[0] = 0;
    patch->component[1] = 1;
    patch->component[2] = 2;
    patch->component[3] = 3;

    fn_82AB7FD0(self->vertexShader, patch);
    ctx->freeFn(ctx->allocContext, patch);
}
}
}

namespace Compiler_82B7CBE0
{
extern "C" {
void fn_82B7CBE0(int param_1)

{
    *(unsigned int *)(param_1 + 0x28) = 0x100;
    *(unsigned int *)(param_1 + 0x2c) = 0x10;
    *(unsigned int *)(param_1 + 0x30) = 0x1f;
    return;
}
}
}

namespace Compiler_82B7CC00
{
extern "C" {
void fn_82B7CC00(int param_1)

{
    *(unsigned int *)(param_1 + 0x28) = 0x100;
    *(unsigned int *)(param_1 + 0x2c) = 0;
    *(unsigned int *)(param_1 + 0x30) = 0xf;
    return;
}
}
}

namespace Compiler_82B7CC20
{
extern "C" {
typedef void *(*AllocFn_82B7CC20)(void *context, unsigned int size);

typedef struct Limits_82B7CC20 {
    void *vtable; /* 0x00 */
    int unk04;    /* 0x04 */
    int unk08;    /* 0x08 */
    int unk0C;    /* 0x0C */
    int unk10;    /* 0x10 */
    int unk14;    /* 0x14 */
    int unk18;    /* 0x18 */
    int unk1C;    /* 0x1C */
    int unk20;    /* 0x20 */
    int unk24;    /* 0x24 */
    int unk28;    /* 0x28 */
    int unk2C;    /* 0x2C */
    int unk30;    /* 0x30 */
} Limits_82B7CC20;

typedef struct Compiler_82B7CC20 {
    int flags; /* 0x000 */
    char pad004[0x54c];
    Limits_82B7CC20 *limits; /* 0x550 */
    char pad554[4];
    unsigned char unk558; /* 0x558 */
    char pad559[0xf];
    int unk568; /* 0x568 */
    char pad56c[0x30];
    int unk59C;             /* 0x59C */
    AllocFn_82B7CC20 alloc; /* 0x5A0 */
    void *allocContext;     /* 0x5A4 */
    int unk5A8;             /* 0x5A8 */
    int unk5AC;             /* 0x5AC */
    int unk5B0;             /* 0x5B0 */
    char pad5b4[0x29c];
    unsigned char unk850; /* 0x850 */
    unsigned char unk851; /* 0x851 */
    char pad852[6];
    unsigned int unk858; /* 0x858 */
    char pad85c[0x23c];
    int unkA98; /* 0xA98 */
    int unkA9C; /* 0xA9C */
    int unkAA0; /* 0xAA0 */
    int unkAA4; /* 0xAA4 */
    int unkAA8; /* 0xAA8 */
    char padaac[4];
    int unkAB0; /* 0xAB0 */
} Compiler_82B7CC20;

extern char lbl_820DB518[];
extern __declspec(noinline) void fn_82B7C9B8(Compiler_82B7CC20 *self);
extern __declspec(noinline) void fn_82B7CA68(Compiler_82B7CC20 *self);

void fn_82B7CC20(Compiler_82B7CC20 *self, void *allocContext, AllocFn_82B7CC20 alloc, int arg59C,
                 int flags, int arg568)
{
    Limits_82B7CC20 *memory;
    Limits_82B7CC20 *limits;

    self->allocContext = allocContext;
    self->unk568 = arg568;
    self->unk59C = arg59C;
    self->alloc = alloc;
    self->unk558 = 1;
    self->unkA98 = 0x7fffffff;
    self->unk850 = 1;
    self->unk851 = 1;
    self->unkAB0 = 0;
    self->unk858 = 0xefba;
    self->unkA9C = 0x7fffffff;
    self->unkAA0 = 0x7fffffff;
    self->unkAA4 = 0x7fffffff;
    self->unkAA8 = 0x10;
    self->flags = flags;
    memory = (Limits_82B7CC20 *)alloc(allocContext, 0x34);
    if (memory != 0) {
        memory->unk04 = 0x40;
        memory->unk0C = 0xfff;
        memory->unk10 = 4;
        memory->unk08 = 0x10;
        memory->unk20 = 0x100;
        memory->unk14 = 0xfff;
        memory->unk18 = 0x20;
        memory->vtable = lbl_820DB518;
        memory->unk28 = 0x100;
        memory->unk1C = 4;
        memory->unk24 = 0x10;
        limits = memory;
    } else {
        limits = 0;
    }
    self->limits = limits;
    self->unk5A8 = 0;
    self->unk5AC = 0;
    self->unk5B0 = 0;
    fn_82B7C9B8(self);
    fn_82B7CA68(self);
}
}
}

namespace Compiler_82B7CD20
{
extern "C" {
typedef struct Counter_82B7CD20 {
    unsigned __int64 cycles;
    int calls;
    const char *name;
    int pad;
} Counter_82B7CD20;

typedef struct Compiler_82B7CD20 {
    unsigned char pad[0x860];
    Counter_82B7CD20 counters[16];
} Compiler_82B7CD20;

extern void fn_82B7C958(Compiler_82B7CD20 *self, const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);

void fn_82B7CD20(Compiler_82B7CD20 *self)
{
    char line[128];
    int i;

    fn_82B7C958(self, "Cpu Usage :           %6s  %20s\n", "called", "cycles");
    for (i = 0; i < 16; i++) {
        sprintf(line, "  %15s :   %6d  %20I64d\n", self->counters[i].name, self->counters[i].calls,
                self->counters[i].cycles);
        fn_82B7C958(self, line);
    }
}
}
}

namespace Compiler_82B7CD90
{
extern "C" {

typedef struct CompileInput {
    XdkIRContext *ctx;
    unsigned int flags;
    int count;
    void *local[2];
    void **items;
} CompileInput;

typedef struct GraphStats {
    int usage;
    int last;
} GraphStats;

extern void fn_82B7C7B8(XdkIRContext *);
extern void **fn_82B7BD28(void *heap, unsigned int bytes);
extern void fn_82B7BEB0(void *heap, void *p);
extern __declspec(noinline) void fn_82B7CA68(XdkIRContext *);
extern void fn_82B7CD20(XdkIRContext *);
extern XdkLinkageInfo *fn_82BBBD28(void *, XdkIRContext *);
extern void *fn_82BA7868(void *, void *, XdkIRContext *);
extern XdkCFG *fn_82BA3BD8(void *, XdkLinkageInfo *, void *, XdkIRContext *);
extern void fn_82BA6F68(XdkCFG *, void *);
extern void fn_82BA7A80(void *);
extern unsigned int fn_82BA7120(void *);
extern void fn_82BA70A8(void *);
extern void fn_82BB4D80(XdkCFG *);
extern void fn_82BBB7D8(XdkCFG *);
extern void fn_82BBBB18(XdkCFG *);
extern void fn_82BA6E60(XdkCFG *);
extern void fn_82BBA0B0(XdkCFG *);
extern void fn_82BA0358(XdkCFG *, XdkLinkageInfo *);
extern void fn_82BB9DD0(XdkCFG *);
extern void fn_82BB3E60(XdkCFG *);
extern void fn_82BB2520(XdkCFG *);
extern void fn_82BB1AF8(XdkCFG *);
extern void fn_82BAED58(XdkCFG *, unsigned int *, int);
extern void XdkCompilerPrint(void *, const char *, ...);
extern unsigned char fn_82BA03A0(XdkCFG *);
extern unsigned char fn_82BA03B0(XdkCFG *);
extern int fn_82BA03A8(XdkCFG *);
extern void fn_82BA3ED0(XdkCFG *);

static __forceinline void snapshot(XdkIRContext *c, int stage)
{
    c->memory[stage].active = 1;
    c->memory[stage].scratch = fn_82BA7120(c->scratchArena);
    c->memory[stage].graph = fn_82BA7120(c->heap);
    c->memory[stage].compiler = fn_82BA7120(c->compilerArena);
    fn_82BA70A8(c->scratchArena);
}

static __forceinline void *allocate(void *heap, unsigned int size)
{
    void **block = fn_82B7BD28(heap, size + sizeof(void *));
    *block = heap;
    return block + 1;
}

static __forceinline void release(void *p)
{
    void **block = (void **)p - 1;
    fn_82B7BEB0(*block, block);
}

__declspec(noinline) void fn_82B7CD90(XdkIRContext *c, CompileInput *input)
{
    int i;
    void *mem;
    fn_82B7C7B8(c);
    for (i = 0; i < 16; ++i) {
        c->timer[i].calls = 0;
        c->timer[i].cycles = 0;
        c->timer[i].active = 0;
    }
    c->timer[0].name = "INITIAL_INPUT";
    c->timer[1].name = "IL2IR";
    c->timer[4].name = "BUILD_SSA";
    c->timer[5].name = "PEEPHOLE";
    c->timer[6].name = "BALANCE";
    c->timer[7].name = "LINKAGE";
    c->timer[8].name = "SCHED";
    c->timer[9].name = "REPLACE_PHI";
    c->timer[10].name = "GLOBAL_ALLOC";
    c->timer[11].name = "ASSEMBLY";
    c->timer[12].name = "ASSEMBLY-part1";
    c->timer[13].name = "ASSM_FIN";
    c->timer[14].name = "ASM_KONST";
    c->timer[15].name = "ASSEMBLY-part4";
    c->timer[3].name = "EXPAND";
    c->timer[2].name = "CONVERT";
    c->memory[0].name = "INITIAL_INPUT";
    c->memory[1].name = "BUILD_SSA";
    c->memory[2].name = "PEEPHOLE";
    c->memory[3].name = "BALANCE";
    c->memory[4].name = "LINKAGE";
    c->memory[5].name = "SCHED";
    c->memory[6].name = "REPLACE_PHI";
    c->memory[7].name = "GLOBAL_ALLOC";
    c->memory[8].name = "ASSEMBLY";

    mem = allocate(c->compilerArena, sizeof(XdkLinkageInfo));
    c->linkage = mem ? fn_82BBBD28(mem, c) : 0;
    for (i = input->count - 1; i >= 0; --i) {
        void *shader;
        void *ir;
        XdkCFG *cfg;
        GraphStats *stats;

        c->shaderIndex = i;
        fn_82B7CA68(c);
        shader = i < 2 ? input->local[i] : input->items[i];
        mem = allocate(c->scratchArena, 0x48);
        ir = mem ? fn_82BA7868(mem, shader, c) : 0;
        mem = allocate(c->heap, sizeof(XdkCFG));
        cfg = mem ? fn_82BA3BD8(mem, c->linkage, c->states, c) : 0;
        fn_82BA6F68(cfg, ir);
        if (ir) {
            fn_82BA7A80(ir);
            release(ir);
        }
        snapshot(c, 0);
        fn_82BB4D80(cfg);
        snapshot(c, 1);
        if ((unsigned char)c->optFlags.peephole1)
            fn_82BBB7D8(cfg);
        if ((unsigned char)c->optFlags.peephole2)
            fn_82BBBB18(cfg);
        fn_82BA6E60(cfg);
        snapshot(c, 2);
        if ((unsigned char)c->optFlags.balance)
            fn_82BBA0B0(cfg);
        snapshot(c, 3);
        fn_82BA0358(cfg, c->linkage);
        snapshot(c, 4);
        fn_82BB9DD0(cfg);
        snapshot(c, 5);
        fn_82BB3E60(cfg);
        snapshot(c, 6);
        fn_82BB2520(cfg);
        snapshot(c, 7);
        fn_82BB1AF8(cfg);
        fn_82BAED58(cfg, &c->codeSizes[i], i);
        snapshot(c, 8);
        XdkCompilerPrint(c, "INFO: %d Registers allocated\n", cfg->word820 + 1);
        c->lastRegisters[i] = cfg->word820 < 0 ? 0 : cfg->word820;
        c->counts6f4[i] = cfg->word824;
        c->flag7ed = fn_82BA03A0(cfg) | c->flag7ed;
        c->flag7ee = fn_82BA03B0(cfg) | c->flag7ee;
        c->pointSize |= cfg->pointSizeExport && cfg->hasPointSize;
        c->flag7ea |= cfg->pointSizeExport && cfg->flag7d;
        c->depth = (cfg->depthExport != 0) | c->depth;
        c->flag7eb = cfg->flag7c | c->flag7eb;
        if (fn_82BA03A0(cfg))
            c->pendingSlot = fn_82BA03A8(cfg);
        stats = (GraphStats *)cfg->pad82c;
        c->usages794[i] = stats->usage;
        c->counts744[i] = stats->last + 1;
        fn_82B7CD20(c);
        fn_82BA3ED0(cfg);
        release(cfg);
        fn_82BA70A8(c->heap);
        fn_82BA70A8(c->scratchArena);
    }
}
}
}

namespace Compiler_82B7D358
{
extern "C" {
extern int *fn_82B7BD28(int heap, int size);
extern unsigned int lbl_820DB520;

typedef struct Obj_82B7D358 {
    void *vtable;
    int owner;
    int pad8;
    int padC;
    int ctx;
} Obj_82B7D358;

static __forceinline Obj_82B7D358 *Init_82B7D358(Obj_82B7D358 *o, int owner, int ctx)
{
    o->owner = owner;
    o->ctx = ctx;
    o->vtable = &lbl_820DB520;
    return o;
}

Obj_82B7D358 *fn_82B7D358(int param_1, int param_2)
{
    int heap;
    int *mem;
    Obj_82B7D358 *o;
    Obj_82B7D358 *result;

    heap = *(int *)(param_2 + 0x5a8);
    mem = fn_82B7BD28(heap, 0x18);
    o = (Obj_82B7D358 *)(mem + 1);
    mem[0] = heap;
    result = o ? Init_82B7D358(o, param_1, param_2) : 0;
    return result;
}
}
}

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
extern __declspec(noinline) void fn_82B7C9B8(Compiler *);
extern __declspec(noinline) void fn_82B7CA68(Compiler *);
extern void *fn_82B7CAE0(void *, void *, Compiler *);
extern __declspec(noinline) void fn_82B7CD90(Compiler *, void *);
extern void fn_82BA02A8(Compiler *, const char *, ...);
extern void fn_82BA71D8(void *);
extern void *fn_82BA7278(void *, void *, Compiler *);

#define COMPILER_FILE                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                        \
    "compiler\\compiler.cpp"
}

int Compiler::Compile(void *vsProg, void *psProg, void *param_4, void *param_5, unsigned int param_6)
{
    int err;
    Compiler *ctx = this;

    fn_82B7C9B8(this);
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

#undef COMPILER_FILE

namespace Compiler_82B7D980
{
extern "C" {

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

extern void ReportCompilerError(int, const char *, ...);
extern void fn_82AB3A98(Disasm *, void *, unsigned int, int);
extern int fn_82AB7070(void *, unsigned int, void *);
extern void fn_82AB73B0(void *, unsigned int, unsigned int);
extern void fn_82AB6E00(void *, int);
extern void fn_82B7BEB0(void *, void *);
extern void fn_82B7C530(Compiler *, int);
extern void fn_82B7C848(XdkIRContext *);
extern __declspec(noinline) void fn_82B7C9B8(Compiler *);
extern __declspec(noinline) void fn_82B7CA68(Compiler *);
extern XdkStateProvider *fn_82B7D358(void *, Compiler *);
extern __declspec(noinline) void fn_82B7CD90(XdkIRContext *, void *);
extern void XdkCompilerPrint(void *, const char *, ...);
extern void fn_82BA71D8(void *);

struct ShaderInput {
    Compiler *compiler;
    unsigned int reserved : 29;
    unsigned int pixel : 1;
    unsigned int other : 2;
};

extern ShaderInput *fn_82BA71F8(void *, Compiler *);

#define COMPILER_FILE                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"                        \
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

    if (_setjmp((double *)this->jumpBuf) == 0) {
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
            ReportCompilerError(0, "Assertion failed: %s (%s:%u)", "code == E_SSM_OK", COMPILER_FILE,
                                0x446);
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

        clamped = (this->counts6f4[0] > this->counts6f4[1]) ? (this->counts6f4[0] - 1)
                                                            : (this->counts6f4[1] - 1);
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
}
