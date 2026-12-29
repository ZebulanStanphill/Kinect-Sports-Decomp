#include "xdk/ucode_ir.h"

typedef struct Semantic {
    const char *name;
    unsigned flags;
    XdkUcodeInstr *value;
} Semantic;

typedef struct Compiler {
    char pad00[0x30];
    unsigned version;
    char pad34[0x158 - 0x34];
    Semantic entries[16];
    unsigned count;
} Compiler;

extern Semantic lbl_8316E130[], lbl_8316E230[];
extern unsigned char fn_82B81B40(Compiler *, const char *, int, Semantic *, unsigned, int, int, Semantic *,
                                 unsigned *, unsigned char *);
extern unsigned char fn_82B806D8(Compiler *, Semantic *, unsigned, const char *, Semantic *, unsigned *);
extern XdkUcodeInstr *fn_82B84820(Compiler *, Semantic, unsigned);
extern XdkUcodeInstr *fn_82B89838(Compiler *, Semantic, unsigned, unsigned, int, int);
extern void *fn_82AE60E8(Compiler *, unsigned, int);
extern int fn_82F6DCE0(char *, unsigned, const char *, ...);
__declspec(noreturn) extern void fn_82AA66A8(Compiler *, int, ...);
extern unsigned strlen(const char *);
extern char *strcpy(char *, const char *);

XdkUcodeInstr *fn_82B89F88(Compiler *ctx, unsigned usage, unsigned index, const char *name, unsigned size,
                           unsigned char create)
{
    XdkUcodeInstr *result = 0;
    unsigned i;
    if (usage != -1) {
        for (i = 0; i < ctx->count; i++) {
            if (usage == (ctx->entries[i].flags & 31) && index == ((ctx->entries[i].flags >> 5) & 15)) {
                result = ctx->entries[i].value;
                break;
            }
        }
    }
    if (!result && create) {
        Semantic entry = {0};
        unsigned type;
        unsigned char found = 0;
        Semantic *table;
        unsigned count;
        if ((ctx->version & 0xffff0000) != 0xffff0000) {
            table = lbl_8316E130;
            count = 21;
        } else {
            table = lbl_8316E230;
            count = 20;
        }
        if (name) {
            if (!fn_82B81B40(ctx, name, 0, table, count, 0, 0, &entry, &type, &found))
                fn_82AA66A8(ctx, 4800);
        } else {
            Semantic *cur = table;
            const char *label;
            for (; cur < table + count; cur++) {
                if (usage == ((cur->flags >> 23) & 31))
                    break;
            }
            if (cur >= table + count)
                fn_82AA66A8(ctx, 4800);
            label = cur->name;
            if (index) {
                char buf[100];
                char *copy;
                fn_82F6DCE0(buf, 100, "%s%u", label, index);
                copy = fn_82AE60E8(ctx, (strlen(buf) + 4) & ~3u, 0);
                label = copy;
                strcpy(copy, buf);
            }
            if (!fn_82B806D8(ctx, cur, index, label, &entry, &type))
                fn_82AA66A8(ctx, 4800);
        }
        if ((ctx->version & 0xffff0000) != 0xffff0000)
            return fn_82B84820(ctx, entry, size);
        result = fn_82B89838(ctx, entry, size, type, 0, 0);
        if (!result)
            fn_82AA66A8(ctx, 4800);
    }
    return result;
}
