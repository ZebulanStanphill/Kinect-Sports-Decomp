#include <string.h>

typedef struct Symbol_82B4A7C0 {
    void *vtbl; /* 0x00 */
    int kind;   /* 0x04 */
    char pad8[8];
    int index; /* 0x10 */
    int size;  /* 0x14 */
    char pad18[0x18];
    int type; /* 0x30 */
    char pad34[0x24];
} Symbol_82B4A7C0;

typedef struct Register_82B4A7C0 {
    unsigned int pad : 29;
    unsigned int usage : 3; /* 0x00, low bits */
    char pad4[0x24];
} Register_82B4A7C0;

typedef struct Compiler_82B4A7C0 {
    char pad0[0xC];
    Register_82B4A7C0 *registers; /* 0x0C */
} Compiler_82B4A7C0;

extern const char *fn_82B45DE8(Compiler_82B4A7C0 *self, int index);
extern char *fn_82B47730(Compiler_82B4A7C0 *self, unsigned int size, int kind);
extern int fn_82B46EA8(Compiler_82B4A7C0 *self, int type, int rows, int columns);
extern Symbol_82B4A7C0 *fn_82AC6560(Compiler_82B4A7C0 *self, int size, int kind);
extern void fn_82932548(Symbol_82B4A7C0 *symbol);
extern void *fn_82B46770(Compiler_82B4A7C0 *self, int kind, char *name, Symbol_82B4A7C0 *symbol);
extern void *fn_82B467D8(Compiler_82B4A7C0 *self, void *value, void *next, const char *name);
extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);

static __forceinline const char *NameOf(Compiler_82B4A7C0 *self, const char *name, int index)
{
    return name != 0 ? name : fn_82B45DE8(self, index);
}

void *fn_82B4A7C0(Compiler_82B4A7C0 *self, const char *name, int index, unsigned int count, int type,
                  int rows, int columns, void **statements)
{
    unsigned int size;
    char *copy;
    int dataType;
    Symbol_82B4A7C0 *symbol;
    Symbol_82B4A7C0 prototype;
    void *result;
    unsigned int i;

    if (name != 0) {
        size = strlen(name) + 1;
    } else {
        size = strlen(fn_82B45DE8(self, index)) + 1;
    }
    copy = fn_82B47730(self, size, 0);
    memcpy(copy, NameOf(self, name, index), size);
    dataType = fn_82B46EA8(self, type, rows, columns);
    symbol = fn_82AC6560(self, 0x58, 0x14);
    fn_82932548(&prototype);
    symbol->vtbl = prototype.vtbl;
    symbol->kind = 0xB;
    symbol->index = index;
    symbol->size = rows * columns;
    symbol->type = dataType;
    result = fn_82B46770(self, 1, copy, symbol);
    if (statements != 0) {
        *statements = fn_82B467D8(self, result, *statements, "Stmts");
    }
    for (i = index + 1; i < index + count; i++) {
        if (self->registers[i].usage != 0) {
            fn_82AA66A8(self, 0x12C0);
        }
        self->registers[i].usage = 5;
    }
    return result;
}
