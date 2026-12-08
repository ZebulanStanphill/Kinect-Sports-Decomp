#include <ctype.h>

typedef struct Info_829AAD58 {
    int f0;
    unsigned int flags; /* 0x4 */
} Info_829AAD58;

typedef struct Location_829AAD58 {
    char pad0[0x18];
    const char *name; /* 0x18 */
} Location_829AAD58;

typedef struct Reg_829AAD58 {
    int f0;
    int info;                    /* 0x04 */
    char pad8[0x8];
    void *f10;                   /* 0x10 */
    char pad14[0x54];
    Location_829AAD58 *location; /* 0x68 */
    unsigned int semantic;       /* 0x6c */
    unsigned int offset;         /* 0x70 */
} Reg_829AAD58;

typedef struct Ctx_829AAD58 {
    char pad0[0x10];
    Info_829AAD58 **infos; /* 0x10 */
    char pad14[0xb4];
    unsigned int version;  /* 0xc8 */
    char padcc[0x130];
    unsigned int next;     /* 0x1fc */
} Ctx_829AAD58;

extern int stricmp(const char *a, const char *b);
extern int fn_82F65B18(const char *text);
extern void fn_82975B00(Ctx_829AAD58 *ctx, Location_829AAD58 *location, int code, const char *format, ...);
extern char lbl_821C44AC[];
extern char lbl_821CDB24[];
extern char lbl_821CDAE4[];

long fn_829AAD58(Ctx_829AAD58 *ctx, Reg_829AAD58 *reg)
{
    char name[32];
    const char *src;
    char *dst;
    char *p;
    unsigned int left;
    unsigned int index;
    unsigned int kind;
    unsigned int flags;
    int bad;

    if ((ctx->version & 0xffff0000) == 0x46580000) {
        if (reg->semantic == 0xffffffff) {
            reg->semantic = ctx->next;
            ctx->next++;
        }
        return 0;
    }
    if (reg->semantic != 0xffffffff)
        return 0;
    kind = 0;
    src = reg->location->name;
    dst = name;
    left = 32;
    while (left != 0 && *src != 0) {
        *dst++ = *src++;
        left--;
    }
    if (left == 0)
        dst--;
    *dst = 0;
    for (p = name; *p != 0; p++) {
        if (!isalpha(*p))
            break;
    }
    index = *p != 0 ? fn_82F65B18(p) : 0;
    if (*p != 0) {
        *p = 0;
        p++;
    }
    for (; *p != 0; p++) {
        if (!isdigit(*p))
            break;
    }
    if (*p != 0)
        index = 0xffffffff;
    else
        index += reg->offset >> 2;
    flags = ctx->infos[reg->info]->flags;
    if ((flags & 0x10) && !(flags & 0x200)) {
        if (stricmp(name, lbl_821C44AC) == 0) {
            kind = 2;
            bad = index >= 1;
        } else if (stricmp(name, lbl_821CDB24) == 0) {
            kind = 3;
            bad = index >= 1;
        } else {
            bad = 1;
        }
        if (bad && reg->f10 == 0)
            fn_82975B00(ctx, reg->location, 0x1196, "invalid reference to input semantic '%s%d'", name,
                        index);
    } else if (flags & 0x20) {
        if (stricmp(name, lbl_821CDAE4) == 0) {
            kind = 1;
            bad = index >= 1;
        } else {
            bad = 1;
        }
        if (bad && reg->f10 == 0)
            fn_82975B00(ctx, reg->location, 0x1196, "invalid reference to output semantic '%s%d'", name,
                        index);
    }
    if (kind == 0)
        bad = 1;
    if (index > 0xffff)
        bad = 1;
    reg->semantic = 0xffff0000 | ((index & 0xff) << 8) | (kind & 0xff);
    return bad ? 0x80004005 : 0;
}
