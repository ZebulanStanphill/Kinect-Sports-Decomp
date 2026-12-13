typedef struct Operand_82B85568 {
    unsigned int flags;
    struct Operand_82B85568 *next;
    int unk8;
    int value;
} Operand_82B85568;

typedef struct Node_82B85568 {
    Operand_82B85568 *head;
    int unk4;
    unsigned int flags;
    int unkC[8];
    Operand_82B85568 *items[8];
} Node_82B85568;

typedef struct Bits_82B85568 {
    unsigned int word;
    unsigned int unk4;
} Bits_82B85568;

typedef void *(*AllocFn_82B85568)(void *context, unsigned int size);
extern void *fn_82AF07E8(void *context, unsigned int size);
extern void fn_82AEFC28(Bits_82B85568 *bits, unsigned int count, AllocFn_82B85568 alloc, void *context);
extern unsigned char fn_82B81938(Operand_82B85568 *a, Operand_82B85568 *b);
extern unsigned char fn_82B83188(Bits_82B85568 *bits, unsigned int first, unsigned int last);

static __forceinline int notNull_82B85568(Operand_82B85568 *p)
{
    if (p)
        return 1;
    return 0;
}

unsigned char fn_82B85568(Node_82B85568 *left, Node_82B85568 *right, void *context)
{
    Bits_82B85568 bits;
    Operand_82B85568 *n1;
    Operand_82B85568 *n2;
    unsigned int count;
    unsigned int start;
    unsigned int i;
    unsigned int k;
    unsigned char pair;

    if (((right->flags ^ left->flags) & 0x380000) != 0)
        return 0;

    /* Bit zero tags inline storage. Operands are numbered from one. */
    count = 0;
    for (n1 = left->head; notNull_82B85568(n1); n1 = n1->next)
        count++;

    fn_82AEFC28(&bits, count, fn_82AF07E8, context);

    for (n2 = right->head; notNull_82B85568(n2); n2 = n2->next) {
        unsigned int flags = n2->flags;
        unsigned char found = 0;
        unsigned int val = n2->value;
        unsigned int idx = 1;
        unsigned char a = (unsigned char)((flags >> 30) & 1);
        unsigned int t = (flags >> 25) & 7;

        for (n1 = left->head; notNull_82B85568(n1); n1 = n1->next, idx++) {
            if (((n1->flags >> 30) & 1) == a && ((n1->flags >> 25) & 7) == t) {
                if (t != 0) {
                    if (fn_82B81938(n1, n2) != 0)
                        goto set;
                } else if ((unsigned int)n1->value == val) {
                    unsigned int *p;
                set:
                    p = (~bits.word & 1) ? (unsigned int *)(bits.word + 4) : &bits.word;
                    found = 1;
                    p[idx >> 5] |= 1u << (idx & 31);
                }
            }
        }
        if (found == 0)
            return 0;
    }

    if (count != 0) {
        if (fn_82B83188(&bits, 0, count - 1) != 0)
            return 0;

        start = 0;
        k = (left->flags >> 7) & 0x7f;
        if (k == 0 || (5 < k && k != 8 && k != 0xc && (k <= 0xf || 0x12 < k)))
            pair = 0;
        else
            pair = 1;

        /* For these operations the first two operands may be exchanged. */
        if (pair) {
            start = 2;
            if ((fn_82B81938(left->items[0], right->items[0]) == 0 ||
                 fn_82B81938(left->items[1], right->items[1]) == 0) &&
                (fn_82B81938(left->items[1], right->items[0]) == 0 ||
                 fn_82B81938(left->items[0], right->items[1]) == 0))
                return 0;
        }

        for (i = start; i < ((left->flags >> 19) & 7); ++i) {
            Operand_82B85568 *x = left->items[i];
            Operand_82B85568 *y = right->items[i];
            if ((x->flags & 0xe000000) != 0) {
                if (fn_82B81938(x, y) == 0)
                    return 0;
            } else if (x->value != y->value) {
                return 0;
            }
        }
    }
    return 1;
}
