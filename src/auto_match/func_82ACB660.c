typedef struct Node_82ACB660 Node_82ACB660;

typedef struct Info_82ACB660 {
    int pad0[2];
    unsigned int bits; /* 0x8 */
} Info_82ACB660;

typedef struct Operand_82ACB660 {
    unsigned int bits;             /* 0x0 */
    int f4;                        /* 0x4 */
    struct Operand_82ACB660 *next; /* 0x8 */
    Info_82ACB660 *info;           /* 0xc */
    Node_82ACB660 *def;            /* 0x10 */
} Operand_82ACB660;

struct Node_82ACB660 {
    int pad0;
    Operand_82ACB660 *operands; /* 0x4 */
    unsigned int bits;          /* 0x8 */
    char padc[0x10];
    int block; /* 0x1c */
    char pad20[4];
    unsigned int uses;            /* 0x24 */
    unsigned int next;            /* 0x28 */
    Operand_82ACB660 *sources[1]; /* 0x2c */
};

extern unsigned char fn_82ABE190(Operand_82ACB660 *operand);
extern void fn_82AD1A40(Node_82ACB660 *a, Node_82ACB660 *b, void *context);

static int NotNull(Operand_82ACB660 *operand)
{
    if (operand != 0) {
        return 1;
    }
    return 0;
}

static int Below(unsigned int index, unsigned int count)
{
    if (index < count) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsWritten(Node_82ACB660 *node)
{
    Operand_82ACB660 *operand;

    for (operand = node->operands; NotNull(operand); operand = operand->next) {
        if ((operand->bits & 0x0e000000) != 0) {
            if ((unsigned char)((operand->bits >> 30) & 1)) {
                return 1;
            }
            break;
        }
    }
    return 0;
}

static __forceinline Operand_82ACB660 *FirstWritten(Node_82ACB660 *node)
{
    Operand_82ACB660 *operand = node->operands;

    while (NotNull(operand) && (operand->bits & 0x0e000000) == 0) {
        operand = operand->next;
    }
    return operand;
}

static __forceinline unsigned int WriteKey(Node_82ACB660 *node)
{
    return (FirstWritten(node)->bits >> 13 & 0xff0) | (node->bits >> 1 & 0xf);
}

void fn_82ACB660(void *context, Node_82ACB660 *self)
{
    int block;
    unsigned int key;
    unsigned int link;
    Operand_82ACB660 *operand;
    Node_82ACB660 *user;

    if (!IsWritten(self)) {
        return;
    }
    block = self->block;
    key = WriteKey(self);
    link = ((Node_82ACB660 *)((unsigned int)self & ~1))->uses;
    while ((link & 1) == 0 && (user = (Node_82ACB660 *)((link & ~1) - 0x28)) != 0) {
        unsigned int i;
        if ((user->bits & 0x3f80) != 0x3700) {
            for (i = 0; Below(i, user->bits >> 19 & 7); i++) {
                Operand_82ACB660 *source = user->sources[i];
                unsigned int sourceKey;
                if (fn_82ABE190(source) && (source->info->bits >> 23 & 1) != 0) {
                    sourceKey = source->bits >> 13 & 0xfff;
                    if (((sourceKey ^ key) & ~0xf) == 0 && (sourceKey & key & 0xf) != 0) {
                        fn_82AD1A40(self, user, context);
                    }
                }
            }
        }
        link = ((Node_82ACB660 *)((unsigned int)user & ~1))->uses;
    }
    for (operand = self->operands; operand != 0; operand = operand->next) {
        Node_82ACB660 *def = operand->def;
        unsigned int type;
        if (def == 0 || !fn_82ABE190(operand) || def->block != block) {
            continue;
        }
        type = def->bits >> 7 & 0x7f;
        if (type == 0x70 || type == 0x6e) {
            continue;
        }
        link = ((Node_82ACB660 *)((unsigned int)def & ~1))->next;
        while ((link & 1) == 0 && link != 0) {
            Node_82ACB660 *other = (Node_82ACB660 *)link;
            if ((other->bits >> 23 & 1) != 0 && (other->bits & 0x3f80) != 0x3700 && IsWritten(other)) {
                unsigned int otherKey = WriteKey(other);
                if (((otherKey ^ key) & ~0xf) == 0 && (otherKey & key & 0xf) != 0) {
                    fn_82AD1A40(other, def, context);
                }
            }
            link = ((Node_82ACB660 *)((unsigned int)other & ~1))->next;
        }
    }
}
