typedef struct Def_82AE9600 Def_82AE9600;

typedef struct Use_82AE9600 {
    unsigned int unknown31 : 1; /* 0x00 */
    unsigned int selected : 1;
    unsigned int unknown29 : 2;
    unsigned int count : 3;
    unsigned int reg : 12;
    unsigned int swizzle : 8;
    unsigned int modifier : 2;
    unsigned int unknown2 : 1;
    unsigned int negate : 1;
    unsigned int unknown0 : 1;
    struct Use_82AE9600 *operandNext; /* 0x04 */
    struct Use_82AE9600 *next;        /* 0x08 */
    Def_82AE9600 *def;                /* 0x0c */
    Def_82AE9600 *user;               /* 0x10 */
} Use_82AE9600;

typedef struct Block_82AE9600 {
    char pad0[0x4c];
    unsigned int unknown4c0 : 9; /* 0x4c */
    unsigned int noPredicates : 1;
    unsigned int unknown4c1 : 22;
} Block_82AE9600;

typedef struct Register_82AE9600 {
    char pad0[0xc];
    int id; /* 0x0c */
} Register_82AE9600;

typedef struct DefInfo_82AE9600 {
    unsigned int unknown24 : 10;
    unsigned int operandCount : 3;
    unsigned int unknown19 : 1;
    unsigned int hasRegister : 1;
    unsigned int unknown17 : 3;
    unsigned int opcode : 7;
    unsigned int special : 1;
    unsigned int vector : 1;
    unsigned int unknown0 : 5;
} DefInfo_82AE9600;

struct Def_82AE9600 {
    Use_82AE9600 *operands;        /* 0x00 */
    Use_82AE9600 *uses;            /* 0x04 */
    DefInfo_82AE9600 info;         /* 0x08 */
    char padc[0x10];
    Block_82AE9600 *block;          /* 0x1c */
    char pad20[0xc];
    Use_82AE9600 *sources[3];       /* 0x2c */
};

extern unsigned char fn_82ABDA10(Def_82AE9600 *def);
extern unsigned char fn_82ABDAA0(Def_82AE9600 *def);
extern Register_82AE9600 *fn_82AC65F0(Def_82AE9600 *def);
extern void *fn_82AD12C8(Def_82AE9600 *def);
extern unsigned char fn_82AE9340(Def_82AE9600 *def);

static int NotNull_82AE9600(Use_82AE9600 *use)
{
    if (use != 0)
        return 1;
    return 0;
}

static int Below_82AE9600(unsigned int index, unsigned int count)
{
    if (index < count)
        return 1;
    return 0;
}

static __forceinline Use_82AE9600 *FirstLiveUse_82AE9600(Def_82AE9600 *def)
{
    Use_82AE9600 *use;
    for (use = def->uses; NotNull_82AE9600(use); use = use->next) {
        if (use->count != 0)
            break;
    }
    return use;
}

static __forceinline unsigned char IsTexture_82AE9600(Def_82AE9600 *def)
{
    unsigned char result;
    if ((def->info.opcode >= 0x19 && def->info.opcode <= 0x1c) || (def->info.opcode >= 0x43 && def->info.opcode <= 0x47))
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsSpecialOpcode_82AE9600(unsigned int opcode)
{
    unsigned char result;
    if (opcode == 0x1e || opcode == 0x37 || opcode == 0x38)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsVectorOp_82AE9600(unsigned int opcode)
{
    unsigned char result;
    if (opcode >= 1 && opcode <= 0x1f)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsCopy_82AE9600(Def_82AE9600 *def)
{
    unsigned char result;
    if (def->info.opcode == 0x7d || def->info.opcode == 0x7c)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsUnusedSelect_82AE9600(Use_82AE9600 *use)
{
    unsigned char result;
    if (use->selected && use->count == 0)
        result = 1;
    else
        result = 0;
    return result;
}

unsigned char fn_82AE9600(void *ctx, Def_82AE9600 *a, Def_82AE9600 *b)
{
    unsigned int regA;
    unsigned int regB;
    unsigned char texA;
    unsigned char texB;
    unsigned char specialA;
    unsigned char specialB;
    Def_82AE9600 *first;
    Def_82AE9600 *second;
    unsigned int count;
    Use_82AE9600 *use;
    void *predicate;
    DefInfo_82AE9600 infoA;
    unsigned int i;

    if (a->info.vector != b->info.vector)
        return 0;
    if (a->info.vector) {
        unsigned int reg = FirstLiveUse_82AE9600(a)->reg;
        if (((FirstLiveUse_82AE9600(b)->reg ^ reg) & ~0xf) != 0)
            return 0;
    }
    regA = 0;
    if ((unsigned char)a->info.hasRegister)
        regA = fn_82AC65F0(a)->id;
    regB = 0;
    if ((unsigned char)b->info.hasRegister)
        regB = fn_82AC65F0(b)->id;
    if (regA != regB)
        return 0;
    if ((unsigned char)a->block->noPredicates) {
        unsigned char needA = regA == 0 && fn_82ABDAA0(a);
        unsigned char needB = regB == 0 && fn_82ABDAA0(b);
        if (needA || needB)
            return 0;
    }
    texA = fn_82ABDA10(a);
    texB = fn_82ABDA10(b);
    if (texA || texB) {
        if (texA && texB)
            return 0;
        if (IsTexture_82AE9600(a))
            return 0;
        if (IsTexture_82AE9600(b))
            return 0;
    }
    infoA = a->info;
    specialA = !infoA.special ? 0 : IsSpecialOpcode_82AE9600(infoA.opcode);
    specialB = !b->info.special ? 0 : IsSpecialOpcode_82AE9600(b->info.opcode);
    if (specialA && specialB)
        return 0;
    if (IsVectorOp_82AE9600(infoA.opcode)) {
        first = a;
        second = b;
    } else {
        first = b;
        second = a;
    }
    count = first->info.operandCount;
    if (count == 3 && second->info.operandCount > 1)
        return 0;
    if (fn_82AE9340(first)) {
        for (use = second->uses; NotNull_82AE9600(use); use = use->next) {
            if (use->user != 0 && IsUnusedSelect_82AE9600(use) && use->reg == 6)
                return 0;
        }
        for (use = second->operands; NotNull_82AE9600(use); use = use->operandNext) {
            if (IsUnusedSelect_82AE9600(use) && use->reg == 6)
                return 0;
        }
    }
    if (second->info.operandCount != 0) {
        Use_82AE9600 *source = second->sources[0];
        Def_82AE9600 *sourceDef = source->def;
        if (count == 3)
            return 0;
        if (IsCopy_82AE9600(sourceDef)) {
            Use_82AE9600 *s0 = first->sources[0];
            Use_82AE9600 *s1 = count > 1 ? first->sources[1] : 0;
            Def_82AE9600 *d0 = s0->def;
            Def_82AE9600 *d1 = s1 != 0 ? s1->def : 0;
            unsigned char copy0 = IsCopy_82AE9600(d0);
            unsigned char copy1 = d1 != 0 ? IsCopy_82AE9600(d1) : 0;
            if (copy0 || copy1) {
                unsigned char negate = (copy0 && (unsigned char)s0->negate) || (copy1 && (unsigned char)s1->negate);
                if (negate != source->negate)
                    return 0;
                if (copy0 && s0->modifier != source->modifier)
                    return 0;
                if (copy1 && s1->modifier != source->modifier)
                    return 0;
            }
        }
    }
    for (i = 0; Below_82AE9600(i, infoA.operandCount); i++) {
        if (a->sources[i]->modifier & 1) {
            predicate = fn_82AD12C8(a);
            if (predicate != 0) {
                for (i = 0; Below_82AE9600(i, b->info.operandCount); i++) {
                    if (b->sources[i]->modifier & 1) {
                        void *other = fn_82AD12C8(b);
                        if (other != 0 && other != predicate)
                            return 0;
                        break;
                    }
                }
            }
            break;
        }
    }
    return 1;
}
