#include "xdk/ucode_ir.h"

extern unsigned int _CountLeadingZeros(unsigned int value);
extern void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memset)

typedef struct Ctx_82ABEB48 {
    unsigned int pad00;
    unsigned int firstBlockLink; /* 0x04 */
    unsigned int pad08[8];
    unsigned int flags28; /* 0x28 */
    unsigned int flags2c; /* 0x2c */
    unsigned int pad30[2];
    unsigned int *sub38; /* 0x38 */
} Ctx_82ABEB48;

typedef struct Block_82ABEB48 {
    unsigned int pad00;
    unsigned int nextLink; /* 0x04 */
    unsigned int pad08[2];
    unsigned int instAnchor; /* 0x10 */
    unsigned int pad14[2];
    unsigned int firstInstLink; /* 0x1c */
} Block_82ABEB48;

typedef struct Instr_82ABEB48 {
    XdkUcodeUse *uses;  /* 0x00 */
    XdkUcodeUse *users; /* 0x04 */
    unsigned int flags; /* 0x08 */
    unsigned int pad0c[7];
    unsigned int nextLink;    /* 0x28 */
    XdkUcodeUse *operands[4]; /* 0x2c */
} Instr_82ABEB48;

extern unsigned char fn_82ABDBE8(XdkUcodeUse *a, XdkUcodeUse *b);
extern int fn_82ABDD90(Ctx_82ABEB48 *ctx, int op, int n, unsigned int m);
extern unsigned char fn_82ABE2E0(Instr_82ABEB48 *instr);
extern void fn_82ABE650(Ctx_82ABEB48 *ctx, unsigned int flag);
extern void fn_82AD20C0(XdkUcodeUse **head, XdkUcodeUse *node, Ctx_82ABEB48 *ctx);
extern Instr_82ABEB48 *fn_82B841E8(Ctx_82ABEB48 *ctx, Block_82ABEB48 *blk, unsigned int *anchor,
                                   unsigned int op, unsigned int d, unsigned int e);
extern void fn_82B8AC10(Ctx_82ABEB48 *ctx, Instr_82ABEB48 *instr, void *arg, unsigned char unlink);
extern void fn_82B8AE98(Ctx_82ABEB48 *ctx, Instr_82ABEB48 *instr);

static __forceinline unsigned int UseFlags(XdkUcodeUse *u)
{
    return *(unsigned int *)&u->flags;
}

static __forceinline void SetUseFlags(XdkUcodeUse *u, unsigned int v)
{
    *(unsigned int *)&u->flags = v;
}

static __forceinline int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int Component(unsigned int mask)
{
    if (mask) {
        return 31u - _CountLeadingZeros(mask & ~(mask - 1u));
    }
    return 0;
}

static __forceinline int NotZero(unsigned int x)
{
    if (x != 0) {
        return 1;
    }
    return 0;
}

static __forceinline int LessU(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char CheckSub(Ctx_82ABEB48 *ctx, unsigned int mask)
{
    return (ctx->sub38 != 0 && (*ctx->sub38 & mask) != 0);
}

static __forceinline unsigned char IsLiveUse(XdkUcodeUse *u)
{
    unsigned int uf = UseFlags(u);
    return (uf & 0x40000000u) != 0 || (uf & 0x0e000000u) != 0;
}

static __forceinline unsigned char HasOtherUser(Instr_82ABEB48 *instr, Instr_82ABEB48 *allowed)
{
    XdkUcodeUse *u;
    for (u = instr->users; NotNull(u); u = u->nextUser) {
        if (u->user != 0 && (Instr_82ABEB48 *)u->user != allowed) {
            return 1;
        }
    }
    return 0;
}

static __forceinline Block_82ABEB48 *LinkToBlock(unsigned int link)
{
    return (link & 1) ? 0 : (Block_82ABEB48 *)link;
}

static __forceinline Instr_82ABEB48 *NextInstr(Instr_82ABEB48 *inst)
{
    unsigned int link = ((Instr_82ABEB48 *)((unsigned int)inst & ~1u))->nextLink;
    if (link & 1) {
        return 0;
    }
    return (Instr_82ABEB48 *)link;
}

typedef struct UseBF_82ABEB48 {
    unsigned int pad28 : 4;
    unsigned int count : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unk4;
    struct UseBF_82ABEB48 *nextUser;
    void *value;
    void *user;
} UseBF_82ABEB48;

static __forceinline unsigned int UsedChannels(UseBF_82ABEB48 *u)
{
    unsigned int m = 0;
    unsigned int k;
    for (k = 0; k < u->count; k++) {
        m |= 1u << ((u->swizzle >> (k * 2)) & 3u);
    }
    return m;
}

void fn_82ABEB48(Ctx_82ABEB48 *ctx)
{
    unsigned int flags2c = ctx->flags2c;
    unsigned char allowA;
    unsigned char allowB;
    unsigned char allowTrim;
    Block_82ABEB48 *blk;
    Instr_82ABEB48 *inst;

    allowA = ((flags2c & 0x00800000u) != 0 && ctx->sub38 != 0 && (*ctx->sub38 & 0x400u) != 0);
    allowB = ((flags2c & 0x01000000u) != 0 && CheckSub(ctx, 0x800u));
    allowTrim = (allowA || allowB);

restart:
    for (blk = LinkToBlock(ctx->firstBlockLink); NotNull(blk);
         blk = LinkToBlock(((Block_82ABEB48 *)((unsigned int)blk & ~1u))->nextLink)) {
        if (!(blk->firstInstLink & 1)) {
            inst = (Instr_82ABEB48 *)blk->firstInstLink;
            if (inst != 0) {
                do {
                    unsigned int word = inst->flags;
                    unsigned int op = (word >> 7) & 0x7fu;

                    if (op == 0x75) {
                        int off = fn_82ABDD90(ctx, 0x75, 0, 0);
                        unsigned int *extra = (unsigned int *)((char *)inst - 0x10 + off);
                        if ((extra[0] & 7u) == 7u && (int)extra[1] == 1) {
                            inst->flags = word & ~0x02000000u;
                            fn_82B8AE98(ctx, inst);
                            goto restart;
                        }
                    }

                    if (allowTrim && (unsigned char)((word >> 5) & 1u)) {
                        XdkUcodeUse *u;
                        Instr_82ABEB48 *src;
                        for (u = inst->uses; NotNull(u); u = u->next) {
                            src = (Instr_82ABEB48 *)u->value;
                            if ((src->flags & 0x3f80u) == 0x2f00u) {
                                unsigned int off = (unsigned int)fn_82ABDD90(ctx, 0x5e, 0, 0);
                                unsigned int *p = (unsigned int *)((char *)src - 0x0c + off);
                                unsigned int extra = *p;
                                if ((extra & 8u) == 0) {
                                    XdkUcodeUse **pp = &inst->users;
                                    XdkUcodeUse *su;
                                    while (NotNull(*pp)) {
                                        XdkUcodeUse *cur = *pp;
                                        Instr_82ABEB48 *user = (Instr_82ABEB48 *)cur->user;
                                        if (user != 0 && (UseFlags(cur) & 0x0e000000u) != 0) {
                                            fn_82AD20C0(&user->uses, cur, ctx);
                                            if (fn_82ABE2E0(user)) {
                                                fn_82B8AC10(ctx, user, 0, 1);
                                            }
                                        }
                                        if (*pp == cur) {
                                            pp = &cur->nextUser;
                                        }
                                    }
                                    fn_82B8AE98(ctx, inst);
                                    for (su = src->users; NotNull(su); su = su->nextUser) {
                                        if (su->user != 0 && IsLiveUse(su)) {
                                            goto restart;
                                        }
                                    }
                                    fn_82B8AE98(ctx, src);
                                    goto restart;
                                }
                                break;
                            }
                        }
                        continue;
                    }

                    if (fn_82ABE2E0(inst)) {
                        fn_82B8AE98(ctx, inst);
                        goto restart;
                    }

                    if (op == 0x68) {
                        unsigned int usedMask;
                        unsigned int curMask;
                        XdkUcodeUse *u;
                        XdkUcodeUse *op0;
                        Instr_82ABEB48 *cur;
                        Instr_82ABEB48 *prev;
                        unsigned int curFlags;
                        unsigned int curOp;

                        if ((int)inst->users == 0) {
                            inst->flags = word & ~0x02000000u;
                            fn_82B8AE98(ctx, inst);
                            goto restart;
                        }

                        usedMask = 0;
                        for (u = inst->users; NotNull(u); u = u->nextUser) {
                            if (u->user != 0 && ((UseBF_82ABEB48 *)u)->count != 0) {
                                usedMask |= UsedChannels((UseBF_82ABEB48 *)u);
                            }
                        }

                        op0 = inst->operands[0];
                        if (usedMask == ((word >> 1) & 0xfu) &&
                            (((UseFlags(op0) >> 11) ^ word) & 0x1c000u) == 0) {
                            continue;
                        }

                        cur = (Instr_82ABEB48 *)op0->value;
                        prev = inst;
                        curMask = usedMask;
                        for (;;) {
                            curFlags = cur->flags;
                            curOp = (curFlags >> 7) & 0x7fu;
                            if (curOp != 3) {
                                break;
                            }
                            {
                                XdkUcodeUse *cOp0 = cur->operands[0];
                                XdkUcodeUse *cOp1 = cur->operands[1];
                                unsigned int cnt;
                                unsigned int dstMask;
                                unsigned int nextMask;
                                unsigned int k;

                                if (!fn_82ABDBE8(cOp0, cOp1) || HasOtherUser(cur, prev)) {
                                    break;
                                }

                                {
                                    UseBF_82ABEB48 *bf = (UseBF_82ABEB48 *)cOp0;
                                    k = 0;
                                    nextMask = 0;
                                    cnt = bf->count;
                                    dstMask = (curFlags >> 1) & 0xfu;
                                    while (NotZero(dstMask)) {
                                        unsigned int bitIdx = Component(dstMask);
                                        if ((1u << bitIdx) & curMask) {
                                            nextMask |= 1u << ((bf->swizzle >> (k * 2)) & 3u);
                                        }
                                        k++;
                                        if (k >= cnt) {
                                            break;
                                        }
                                        dstMask -= dstMask & ~(dstMask - 1u);
                                    }
                                }
                                prev = cur;
                                cur = (Instr_82ABEB48 *)cOp0->value;
                                curMask = nextMask;
                            }
                        }

                        if (curOp == 0x6e && !HasOtherUser(cur, prev) &&
                            curMask != ((curFlags >> 1) & 0xfu)) {
                            Instr_82ABEB48 *removed[4];
                            unsigned int i;
                            unsigned int oldFlag;
                            unsigned char didRemove;
                            Instr_82ABEB48 *target;

                            memset(removed, 0, sizeof(removed));
                            for (i = 0; LessU(i, (cur->flags >> 19) & 7u); i++) {
                                XdkUcodeUse *cu = cur->operands[i];
                                unsigned int chBit = 1u << ((UseFlags(cu) >> 5) & 3u);
                                if ((chBit & curMask) == 0) {
                                    Instr_82ABEB48 *val = (Instr_82ABEB48 *)cu->value;
                                    if ((val->flags & 0x3f80u) != 0x3c00u && !HasOtherUser(val, cur)) {
                                        Instr_82ABEB48 *undef;
                                        XdkUcodeUse **pp;

                                        removed[i] = val;
                                        undef = fn_82B841E8(ctx, blk, &blk->instAnchor, 0x78, 0, 1);
                                        undef->flags =
                                            (undef->flags & ~0x1eu) | ((chBit << 1) & 0x1eu) | 0x01000000u;

                                        for (pp = &((Instr_82ABEB48 *)cu->value)->users; *pp != cu;
                                             pp = &(*pp)->nextUser) {
                                        }
                                        *pp = cu->nextUser;
                                        cu->nextUser = undef->users;
                                        undef->users = cu;
                                        cu->value = (XdkUcodeInstr *)undef;
                                        SetUseFlags(cu, UseFlags(cu) & ~0x1fu);
                                    }
                                }
                            }

                            oldFlag = (ctx->flags28 >> 12) & 1u;
                            ctx->flags28 |= 0x1000u;
                            didRemove = 0;
                            for (i = 0; i < 4; i++) {
                                Instr_82ABEB48 *r = removed[i];
                                if (r != 0 && (r->flags & 0x3f80u) != 0x3980u && fn_82ABE2E0(r)) {
                                    fn_82B8AE98(ctx, r);
                                    didRemove = 1;
                                }
                            }

                            target = ((cur->flags & 0x3f80u) != 0x3980u) ? cur : 0;
                            fn_82ABE650(ctx, oldFlag);
                            if (target != 0) {
                                unsigned int j;
                                for (j = 0; LessU(j, (target->flags >> 19) & 7u); j++) {
                                    XdkUcodeUse *oj = target->operands[j];
                                    unsigned int m = 0;
                                    unsigned int k;
                                    for (k = 0; LessU(k, (target->flags >> 19) & 7u); k++) {
                                        XdkUcodeUse *ok = target->operands[k];
                                        if ((int)ok->value == (int)oj->value) {
                                            m |= 1u << ((UseFlags(ok) >> 5) & 3u);
                                        }
                                    }
                                    {
                                        Instr_82ABEB48 *v = (Instr_82ABEB48 *)oj->value;
                                        unsigned int pop =
                                            (unsigned int)(((0x00008DA691691448ULL >> m) >> m) >> m);
                                        unsigned int packed = (m & ~0xe000u) | ((pop << 13) & 0xe000u);
                                        unsigned int f = v->flags;
                                        f = (f & ~0x1eu) | ((packed << 1) & 0x1eu);
                                        f = (f & ~0x1c000u) | ((packed << 1) & 0x1c000u);
                                        v->flags = f;
                                    }
                                }
                            }
                            if (didRemove) {
                                goto restart;
                            }
                        }
                    }
                } while (NotNull(inst = NextInstr(inst)));
            }
        }
    }
}
