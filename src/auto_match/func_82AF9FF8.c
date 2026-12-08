typedef struct Def_82AF9FF8 {
    int unknown0;               /* 0x0 */
    void *uses;                 /* 0x4 */
    unsigned int unknown25 : 7; /* 0x8 */
    unsigned int folded : 1;
    unsigned int unknown22 : 2;
    unsigned int operandCount : 3;
    unsigned int unknown14 : 5;
    unsigned int opcode : 7;
    unsigned int unknown0b : 7;
} Def_82AF9FF8;

typedef struct Use_82AF9FF8 {
    unsigned int unknown28 : 4; /* 0x0 */
    unsigned int count : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unknown4;              /* 0x4 */
    struct Use_82AF9FF8 *next; /* 0x8 */
    Def_82AF9FF8 *def;         /* 0xc */
} Use_82AF9FF8;

typedef struct Match_82AF9FF8 {
    unsigned int unknown18 : 14; /* 0x0 */
    unsigned int sign : 3;
    unsigned int unknown11 : 4;
    unsigned int cost : 7;
    unsigned int unknown0 : 4;
    int unknown4;     /* 0x4 */
    unsigned int key; /* 0x8 */
} Match_82AF9FF8;

extern int fn_82AF4BA8(void *self, Def_82AF9FF8 *constant, unsigned int count, unsigned int swizzle,
                       unsigned int flags, float *values);
extern int fn_82AF4C78(void *self, const float *first, unsigned int firstCount, const float *second,
                       unsigned int secondCount);
extern unsigned char fn_82AF9DC8(void *self, void *context, Use_82AF9FF8 *use, void *arg, Use_82AF9FF8 *other,
                                 void *arg2, Match_82AF9FF8 *match);

static __forceinline unsigned char IsConstant_82AF9FF8(Def_82AF9FF8 *def)
{
    unsigned char result;
    if (def->opcode == 0x7d || def->opcode == 0x7c)
        result = 1;
    else
        result = 0;
    return result;
}

unsigned char fn_82AF9FF8(void *self, void *context, Use_82AF9FF8 *a, Use_82AF9FF8 *b, void *arg,
                          Use_82AF9FF8 *c, Use_82AF9FF8 *d, void *arg2, Use_82AF9FF8 **outA,
                          Use_82AF9FF8 **outB, Match_82AF9FF8 *matchA, Match_82AF9FF8 *matchB)
{
    unsigned char found = 0;

    if (fn_82AF9DC8(self, context, a, arg, c, arg2, matchA) &&
        fn_82AF9DC8(self, context, b, arg, d, arg2, matchB)) {
        if (matchA->key == 0 || matchB->key == 0 ||
            (matchA->cost == 0 && matchB->cost == 0 && matchA->key == matchB->key)) {
            *outA = c;
            found = 1;
            *outB = d;
        }
    }
    {
        Match_82AF9FF8 tryA;
        Match_82AF9FF8 tryB;
        if (fn_82AF9DC8(self, context, a, arg, d, arg2, &tryA) &&
            fn_82AF9DC8(self, context, b, arg, c, arg2, &tryB)) {
            if (!found || tryA.cost + tryB.cost < matchA->cost + matchB->cost) {
                if (tryA.key == 0 || tryB.key == 0 ||
                    (tryA.cost == 0 && tryB.cost == 0 && tryA.key == tryB.key)) {
                    found = 1;
                    *outA = d;
                    *outB = c;
                    *matchA = tryA;
                    *matchB = tryB;
                }
            }
        }
    }
    matchA->sign = 0;
    if (found && matchA->cost == 0 && matchB->cost == 0) {
        Def_82AF9FF8 *defA = a->def;
        Def_82AF9FF8 *defB = b->def;
        if (IsConstant_82AF9FF8(defA) && IsConstant_82AF9FF8(defB)) {
            Def_82AF9FF8 *defC = c->def;
            Def_82AF9FF8 *defD = d->def;
            float valuesA[4];
            float valuesB[4];
            matchA->sign = fn_82AF4BA8(self, defA, a->count, a->swizzle, a->flags, valuesA);
            matchA->sign |= fn_82AF4BA8(self, defB, b->count, b->swizzle, b->flags, valuesB);
            matchA->sign |= fn_82AF4C78(self, valuesA, a->count, valuesB, b->count);
            matchA->sign |= fn_82AF4BA8(self, defC, c->count, c->swizzle, c->flags, valuesA);
            matchA->sign |= fn_82AF4BA8(self, defD, d->count, d->swizzle, d->flags, valuesB);
            matchA->sign |= fn_82AF4C78(self, valuesA, c->count, valuesB, d->count);
            found &= matchA->sign != 5;
        }
    }
    return found;
}
