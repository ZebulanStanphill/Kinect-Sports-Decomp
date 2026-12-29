typedef struct Owner_82B81A98 Owner_82B81A98;

typedef struct Hdr_82B81A98 {
    unsigned int top : 4;
    unsigned int kind : 3;
    unsigned int mid : 12;
    unsigned int swizzle : 8;
    unsigned int mask : 5;
} Hdr_82B81A98;

typedef struct Node_82B81A98 {
    Hdr_82B81A98 h;
    int f4;
    struct Node_82B81A98 *next;
    Owner_82B81A98 *source;
    void *user;
} Node_82B81A98;

struct Owner_82B81A98 {
    int f0;
    Node_82B81A98 *head;
};

extern Node_82B81A98 *fn_82AD17B0(void *, Owner_82B81A98 *);

static int NotNull(Node_82B81A98 *p)
{
    if (p != 0)
        return 1;
    return 0;
}

Node_82B81A98 *fn_82B81A98(void *context, Owner_82B81A98 *owner, unsigned int kind, unsigned int mask,
                           unsigned int swizzle)
{
    Node_82B81A98 *operand;

    operand = owner->head;
    while (NotNull(operand)) {
        if (operand->user != 0) {
            if (operand->h.kind != 0 && operand->h.mask == mask && operand->h.kind == kind &&
                operand->h.swizzle == swizzle) {
                return operand;
            }
        }
        operand = operand->next;
    }
    operand = fn_82AD17B0(context, owner);
    operand->h.kind = kind;
    operand->h.swizzle = swizzle;
    operand->h.mask = mask;
    return operand;
}
