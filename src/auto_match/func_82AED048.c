typedef struct Use_82AED048 Use_82AED048;
typedef struct Instr_82AED048 Instr_82AED048;

struct Use_82AED048 {
    unsigned int flags;
    Use_82AED048 *next;
    Use_82AED048 *nextUser;
    Instr_82AED048 *value;
    Instr_82AED048 *user;
};

typedef struct InstrFlags_82AED048 {
    unsigned int pad26 : 6;
    unsigned int flag25 : 1;
    unsigned int pending : 1;
    unsigned int pad22 : 2;
    unsigned int operandCount : 3;
    unsigned int pad14 : 5;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} InstrFlags_82AED048;

typedef struct Word10_82AED048 {
    unsigned int padHi : 8;
    unsigned int field21 : 3;
    unsigned int padLo : 21;
} Word10_82AED048;

typedef struct Word14_82AED048 {
    unsigned int padHi : 6;
    unsigned int field13 : 13;
    unsigned int padLo : 13;
} Word14_82AED048;

typedef union InstrWord08_82AED048 {
    unsigned int rawFlags;
    InstrFlags_82AED048 flags;
} InstrWord08_82AED048;

typedef union InstrWord10_82AED048 {
    unsigned char byte10;
    unsigned int raw10;
    Word10_82AED048 word10;
} InstrWord10_82AED048;

struct Instr_82AED048 {
    Use_82AED048 *uses;
    Use_82AED048 *users;
    InstrWord08_82AED048 w08;
    unsigned int pad0c;
    InstrWord10_82AED048 w10;
    Word14_82AED048 word14;
    unsigned int pad18;
    void *block;
    Instr_82AED048 *nextReady;
    unsigned int pad24;
    unsigned int pad28;
    Use_82AED048 *arg0;
    Use_82AED048 *arg1;
};

typedef struct Bucket_82AED048 {
    unsigned int pad0;
    Instr_82AED048 *slots[9];
    int priority;
} Bucket_82AED048;

typedef struct Scheduler_82AED048 {
    Instr_82AED048 *readyHead;
    Bucket_82AED048 defaultBucket;
    char pad30[0x38 - 0x30];
    void *ctx;
} Scheduler_82AED048;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern unsigned char fn_82ABE2E0(Instr_82AED048 *inst);
extern int fn_82AC86B0(Instr_82AED048 *inst);
extern unsigned char fn_82AC8B10(Bucket_82AED048 *bucket, Instr_82AED048 *inst);
extern unsigned int fn_82AD1978(Instr_82AED048 *inst, Use_82AED048 *use);
extern void fn_82AD1B28(Instr_82AED048 *inst);
extern unsigned char fn_82AE9600(void *ctx, Instr_82AED048 *inst, Instr_82AED048 *pair);
extern unsigned char fn_82AE9F88(Scheduler_82AED048 *sched, Instr_82AED048 *inst);
extern unsigned int fn_82AEA6F8(Instr_82AED048 *inst);
extern Instr_82AED048 *fn_82AEB3A8(void *ctx, void *block, int zero, Use_82AED048 *a, Use_82AED048 *b);
extern Instr_82AED048 *fn_82AEB528(void *ctx, void *block, int zero, Use_82AED048 *a);
extern Instr_82AED048 *fn_82AEB5D0(void *ctx, void *block, int zero, Use_82AED048 *a);
extern Instr_82AED048 *fn_82AEB900(void *ctx, void *block, int zero, Use_82AED048 *a);
extern Instr_82AED048 *fn_82AEB9A8(void *ctx, void *block, int zero, Use_82AED048 *a);
extern Instr_82AED048 *fn_82AEBA50(void *ctx, void *block, int zero, Use_82AED048 *a);
extern void fn_82AEBAF8(Scheduler_82AED048 *sched, Instr_82AED048 *inst);
extern void fn_82B8AC10(void *ctx, Instr_82AED048 *inst, int a, int b);

static __forceinline unsigned char IsPairable(unsigned int op)
{
    return op >= 1 && op <= 0x52;
}

static __forceinline unsigned char IsVectorOp(unsigned int op)
{
    return op >= 1 && op <= 0x1f;
}

static __forceinline unsigned char IsSpecialOp(unsigned int op)
{
    return op != 0 && (op <= 0xb || (op > 0x18 && op <= 0x1c));
}

static __forceinline unsigned char IsBranchRange(unsigned int op)
{
    return op >= 0x5b && op <= 0x5e;
}

static __forceinline unsigned char IsBranchLike(unsigned int op)
{
    return IsBranchRange(op) || op == 0x7b;
}

static __forceinline int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline int Less9(int i)
{
    if (i < 9) {
        return 1;
    }
    return 0;
}

Instr_82AED048 *fn_82AED048(Scheduler_82AED048 *sched, Instr_82AED048 *pair, Bucket_82AED048 *bucket)
{
    Instr_82AED048 *cur;

restart:
    {
        Instr_82AED048 **prevPtr = &sched->readyHead;
        Instr_82AED048 *first = 0;
        Instr_82AED048 **firstPrev = 0;
        Instr_82AED048 *branchCand = 0;
        Instr_82AED048 **branchPrev = 0;
        Instr_82AED048 *otherCand = 0;
        Instr_82AED048 **otherPrev = 0;
        int i;

        for (cur = sched->readyHead; cur != 0; prevPtr = &cur->nextReady, cur = cur->nextReady) {
            if (!fn_82AC8B10(bucket, cur)) {
                continue;
            }
            if (pair != 0) {
                unsigned int op = cur->w08.flags.opcode;
                {
                    unsigned char ok = IsPairable(op);
                    if (((ok != 0) & 0xff) == 0) {
                        continue;
                    }
                }
                if (IsVectorOp(op) == IsVectorOp(pair->w08.flags.opcode)) {
                    continue;
                }
                if (!fn_82AE9600(sched->ctx, cur, pair)) {
                    continue;
                }
                if (bucket != &sched->defaultBucket) {
                    if (IsSpecialOp(cur->w08.flags.opcode) && (((unsigned char)cur->w08.flags.flag25) == 0) &&
                        fn_82AEA6F8(cur) <= 2) {
                        continue;
                    }
                }
            unlink_cur:
                *prevPtr = cur->nextReady;
                return cur;
            } else {
                unsigned int op = cur->w08.flags.opcode;
                int prio;
                if (op == 0x60 && (cur->w08.rawFlags & 0x380000) != 0 && !fn_82AE9F88(sched, cur)) {
                    goto record_fallback;
                }
                prio = bucket->priority;
                if (prio == 0) {
                    goto unlink_cur;
                }
                {
                    int p = fn_82AC86B0(cur);
                    if (p == 0 || p == prio) {
                        goto unlink_cur;
                    }
                }
                if (otherCand == 0) {
                    otherCand = cur;
                    otherPrev = prevPtr;
                }
            record_fallback:
                if (first == 0) {
                    first = cur;
                    firstPrev = prevPtr;
                }
                if (branchCand == 0 && IsBranchLike(op)) {
                    branchCand = cur;
                    branchPrev = prevPtr;
                }
            }
        }

        if (pair != 0) {
            return 0;
        }
        if (first != 0) {
            if (branchCand != 0 && fn_82AC86B0(first) != 1) {
                cur = branchCand;
                *branchPrev = cur->nextReady;
                return cur;
            }
            if (otherCand != 0) {
                cur = otherCand;
                *otherPrev = cur->nextReady;
                return cur;
            }
            cur = first;
            *firstPrev = cur->nextReady;
            return cur;
        }

        for (i = 0; Less9(i); i++) {
            Instr_82AED048 *slot = bucket->slots[i];
            Instr_82AED048 *clone;
            Use_82AED048 *u;
            Use_82AED048 **up;
            unsigned char moved;

            if (slot == 0) {
                continue;
            }
            switch ((unsigned int)i) {
            case 0: {
                unsigned int sop = slot->w08.flags.opcode;
                if (sop == 0x1e) {
                    clone = fn_82AEB3A8(sched->ctx, slot->block, 0, slot->arg0, slot->arg1);
                } else if (sop == 0x37) {
                    clone = fn_82AEB528(sched->ctx, slot->block, 0, slot->arg0);
                } else if (sop == 0x38) {
                    clone = fn_82AEB5D0(sched->ctx, slot->block, 0, slot->arg0);
                } else {
                    fn_82AA66A8(sched->ctx, 0x12c0);
                }
                break;
            }
            case 1:
                clone = fn_82AEB900(sched->ctx, slot->block, 0, slot->arg0);
                break;
            case 2:
                clone = fn_82AEB9A8(sched->ctx, slot->block, 0, slot->arg0);
                break;
            case 3:
                clone = fn_82AEBA50(sched->ctx, slot->block, 0, slot->arg0);
                break;
            default:
                fn_82AA66A8(sched->ctx, 0x12c0);
            }

            for (u = slot->uses; NotNull(u); u = u->next) {
                if ((u->flags & 0x0e000000) == 0) {
                    fn_82AD1978(clone, u);
                }
            }

            moved = 0;
            up = &slot->users;
            while (u = *up, NotNull(u)) {
                if (u->user != 0 && (u->user->w10.byte10 & 1) == 0) {
                    Use_82AED048 **p = &u->value->users;
                    Use_82AED048 *q = *p;
                    while (q != u) {
                        p = &q->nextUser;
                        q = *p;
                    }
                    *p = u->nextUser;
                    u->nextUser = clone->users;
                    clone->users = u;
                    u->value = clone;
                    moved = 1;
                }
                if (*up == u) {
                    up = &u->nextUser;
                }
            }

            if (moved) {
                if (fn_82ABE2E0(clone)) {
                    fn_82B8AC10(sched->ctx, clone, 0, 0);
                } else {
                    clone->word14.field13 = slot->word14.field13;
                    clone->w10.word10.field21 = (unsigned char)((slot->w10.raw10 >> 21) & 7);
                    fn_82AD1B28(clone);
                    clone->w08.rawFlags |= 0x1000000;
                }
                fn_82AEBAF8(sched, slot);
                goto restart;
            }
        }
        fn_82AA66A8(sched->ctx, 0x12c0);
    }
}
