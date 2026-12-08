typedef struct Node_82B85568 {
    unsigned int flags;
    struct Node_82B85568 *next;
    int unk8;
    int value;
} Node_82B85568;

typedef struct Obj_82B85568 {
    Node_82B85568 *head;
    int unk4;
    unsigned int flags;
    int unkC[8];
    Node_82B85568 *items[8];
} Obj_82B85568;

typedef struct Bits_82B85568 {
    unsigned int word;
    unsigned int unk4;
} Bits_82B85568;

extern void fn_82AF07E8(void);
extern void fn_82AEFC28(Bits_82B85568 *bits, unsigned int count, void *fn, int arg);
extern unsigned char fn_82B81938(Node_82B85568 *a, Node_82B85568 *b);
extern unsigned char fn_82B83188(Bits_82B85568 *bits, unsigned int first, unsigned int last);

static __forceinline int notNull_82B85568(Node_82B85568 *p)
{
    if (p)
        return 1;
    return 0;
}

unsigned char fn_82B85568(Obj_82B85568 *param_1, Obj_82B85568 *param_2, int param_3)
{
    Bits_82B85568 bits;
    Node_82B85568 *n1;
    Node_82B85568 *n2;
    unsigned int count;
    unsigned int i;
    unsigned int k;
    unsigned char pair;

    if (((param_2->flags ^ param_1->flags) & 0x380000) != 0)
        return 0;

    count = 0;
    for (n1 = param_1->head; notNull_82B85568(n1); n1 = n1->next)
        count++;

    fn_82AEFC28(&bits, count, (void *)fn_82AF07E8, param_3);

    for (n2 = param_2->head; notNull_82B85568(n2); n2 = n2->next) {
        unsigned int flags = n2->flags;
        unsigned char found = 0;
        unsigned int val = n2->value;
        unsigned int idx = 1;
        unsigned char a = (unsigned char)((flags >> 30) & 1);
        unsigned int t = (flags >> 25) & 7;

        for (n1 = param_1->head; notNull_82B85568(n1); n1 = n1->next, idx++) {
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

        i = 0;
        k = (param_1->flags >> 7) & 0x7f;
        if (k == 0 || (5 < k && k != 8 && k != 0xc && (k <= 0xf || 0x12 < k)))
            pair = 0;
        else
            pair = 1;

        if (pair) {
            i = 2;
            if ((fn_82B81938(param_1->items[0], param_2->items[0]) == 0 ||
                 fn_82B81938(param_1->items[1], param_2->items[1]) == 0) &&
                (fn_82B81938(param_1->items[1], param_2->items[0]) == 0 ||
                 fn_82B81938(param_1->items[0], param_2->items[1]) == 0))
                return 0;
        }

        for (; i < ((param_1->flags >> 19) & 7); i++) {
            Node_82B85568 *x = param_1->items[i];
            Node_82B85568 *y = param_2->items[i];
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
