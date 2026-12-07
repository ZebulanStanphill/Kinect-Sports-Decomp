#include <string.h>

/* Preprocessor: defines the built-in macros (DIRECT3D, D3DX, D3D10_COMPILER, the HLSL, Direct3D and
 * D3DX versions, D3D10, _XBOX and _XBOX_VER), then the caller's macros, each definition text being
 * lexed into its token list first. Returns an HRESULT. */
typedef struct Macro_828F7668 {
    const char *name; /* 0x0 */
    int x4;
    void *value; /* 0x8 */
    int xc;
    int x10;
} Macro_828F7668;

typedef struct Desc_828F7668 {
    int type; /* 0x0 */
    int pad4;
    int value; /* 0x8 */
    int padc;
    __int64 pad10[2];
} Desc_828F7668;

typedef struct Define_828F7668 {
    const char *name;
    const char *definition;
} Define_828F7668;

typedef struct Lexer_828F7668 {
    char data[0x30];
} Lexer_828F7668;

typedef struct Preprocessor_828F7668 {
    char pad000[0x18];
    char messages[0x260];  /* 0x018 */
    Lexer_828F7668 *lexer; /* 0x278 */
} Preprocessor_828F7668;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void *fn_82930318(unsigned int size);
extern void *fn_82930940(void *mem, Desc_828F7668 *desc);
extern void fn_828F59D0(Macro_828F7668 *macro, int flags);
extern int fn_828F6C70(Preprocessor_828F7668 *self, Macro_828F7668 *macro);
extern int fn_828F6D60(Preprocessor_828F7668 *self, const char *name);
extern int fn_828F6DE8(Preprocessor_828F7668 *self, const char *name, int value);
extern void fn_828F9D68(Lexer_828F7668 *lexer);
extern int fn_828F9D90(Lexer_828F7668 *lexer, const char *text, unsigned int length, int a, int b,
                       Preprocessor_828F7668 *self, void *messages);
extern int fn_828F70F0(Preprocessor_828F7668 *self, const char *name, int flags);
extern void fn_82BA02A8(Lexer_828F7668 *lexer);

static __forceinline Macro_828F7668 *NewMacro_828F7668(const char *name)
{
    Macro_828F7668 *macro = (Macro_828F7668 *)fn_8265C940(0x14, 0x24810000);

    if (macro != 0) {
        macro->name = name;
        macro->x4 = 0;
        macro->value = 0;
        macro->xc = 0;
        macro->x10 = 0;
        return macro;
    }
    return 0;
}

static __forceinline void *NewValue_828F7668(Desc_828F7668 *desc)
{
    void *mem = fn_82930318(0x30);

    if (mem != 0)
        return fn_82930940(mem, desc);
    return 0;
}

int fn_828F7668(Preprocessor_828F7668 *self, const Define_828F7668 *defines)
{
    Lexer_828F7668 *savedLexer = self->lexer;
    Desc_828F7668 desc;
    Macro_828F7668 *macro;
    int hr;

    memset(&desc, 0, sizeof(desc));

    macro = NewMacro_828F7668("DIRECT3D");
    if (macro == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    macro = NewMacro_828F7668("D3DX");
    if (macro == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    macro = NewMacro_828F7668("D3D10_COMPILER");
    if (macro == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    desc.type = 2;
    desc.value = 2;
    macro = NewMacro_828F7668("HLSL_VERSION");
    if (macro == 0)
        goto outOfMemory;
    macro->value = NewValue_828F7668(&desc);
    if (macro->value == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    desc.type = 2;
    desc.value = 0xa00;
    macro = NewMacro_828F7668("DIRECT3D_VERSION");
    if (macro == 0)
        goto outOfMemory;
    macro->value = NewValue_828F7668(&desc);
    if (macro->value == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    desc.type = 2;
    desc.value = 0xa1d;
    macro = NewMacro_828F7668("D3DX_VERSION");
    if (macro == 0)
        goto outOfMemory;
    macro->value = NewValue_828F7668(&desc);
    if (macro->value == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;

    macro = NewMacro_828F7668("D3D10");
    if (macro == 0)
        goto outOfMemory;
    hr = fn_828F6C70(self, macro);
    if (hr < 0)
        goto done;
    macro = 0;

    hr = fn_828F6D60(self, "_XBOX");
    if (hr < 0)
        goto done;
    hr = fn_828F6DE8(self, "_XBOX_VER", 200);
    if (hr < 0)
        goto done;

    if (defines != 0) {
        Lexer_828F7668 lexer;

        fn_828F9D68(&lexer);
        self->lexer = &lexer;
        for (; defines->name != 0; defines++) {
            hr = fn_828F9D90(&lexer, defines->definition,
                             defines->definition != 0 ? (unsigned int)strlen(defines->definition) : 0, 0, 0,
                             self, self->messages);
            if (hr < 0) {
                fn_82BA02A8(&lexer);
                goto done;
            }
            hr = fn_828F70F0(self, defines->name, 0);
            if (hr < 0) {
                fn_82BA02A8(&lexer);
                goto done;
            }
        }
        fn_82BA02A8(&lexer);
    }
    hr = 0;
    goto done;

outOfMemory:
    hr = 0x8007000e;
done:
    self->lexer = savedLexer;
    if (macro != 0)
        fn_828F59D0(macro, 1);
    return hr;
}
