/* Emits the conversion chain for a symbol: each modifier bit set in the operand (lowest first) adds one step,
   then the final instruction is emitted. An unknown modifier or a failed emit reports a compile error with
   the symbol's name. */

typedef struct Symbol_82B83528 {
    char pad0[0x18];
    int type;                  /* 0x18 */
} Symbol_82B83528;

typedef struct Operand_82B83528 {
    char pad0[0x2c];
    unsigned int flags;        /* 0x2c */
} Operand_82B83528;

typedef struct Compiler_82B83528 {
    char pad0[0x30];
    unsigned int target;       /* 0x30 */
} Compiler_82B83528;

extern Symbol_82B83528 *fn_82B45880(void *table, unsigned int id);
extern void fn_82B80788(void *table, char *name, int size, unsigned int id, int bias);
extern int fn_82B808B0(Compiler_82B83528 *compiler, int a, int kind, int previous, unsigned int id, int bias);
extern unsigned char fn_82B81B40(Compiler_82B83528 *compiler, int type, int bias, int b, int c, int previous,
                                 unsigned int id, int a, int d, int e);
__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);

void fn_82B83528(Compiler_82B83528 *compiler, Operand_82B83528 *operand, unsigned int id, int bias, int b, int c,
                 int a, int d, int e)
{
    char name[100];
    Symbol_82B83528 *symbol;
    unsigned int modifiers;
    unsigned int bit;
    int previous;
    int type;
    int kind;
    int code;
    int pixel;

    symbol = fn_82B45880(compiler, id);
    previous = 0;
    type = symbol->type;
    modifiers = operand->flags & 0x1e0000;
    while (modifiers != 0) {
        bit = modifiers & ~(modifiers - 1);
        modifiers -= bit;
        switch (bit) {
        case 0x20000:
            kind = 0;
            break;
        case 0x40000:
            kind = 1;
            break;
        case 0x80000:
            kind = 2;
            break;
        default:
            if (bit != 0x100000) {
                fn_82AA66A8(compiler, 0x12c0);
            }
            fn_82B80788(compiler, name, sizeof(name), id, bias);
            fn_82AA66A8(compiler, 0xe2b, name);
        }
        previous = fn_82B808B0(compiler, a, kind, previous, id, bias);
    }
    if (!fn_82B81B40(compiler, type, bias, b, c, previous, id, a, d, e)) {
        pixel = 0xffff0000 == (compiler->target & 0xffff0000);
        code = pixel ? 0xdcb : 0xdc4;
        fn_82B80788(compiler, name, sizeof(name), id, bias);
        fn_82AA66A8(compiler, code, name);
    }
}
