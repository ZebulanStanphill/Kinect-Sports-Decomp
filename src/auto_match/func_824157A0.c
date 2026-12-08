/* Bowling score check: after a throw worth ten, tells whether the throw that the score depends on is a
   ten as well. The middle case inspects the open frame (two throws that may add up to ten). */
typedef struct Node_824157A0 {
    unsigned int value;         /* 0x00 */
    struct Node_824157A0 *next; /* 0x04 */
    int inner;                  /* 0x08: a Node_824157A0 pointer, compared as an integer */
} Node_824157A0;

typedef struct Expr_824157A0 {
    void *vtable;         /* 0x00 */
    Node_824157A0 *left;  /* 0x04 */
    Node_824157A0 *right; /* 0x08 */
} Expr_824157A0;

typedef struct Parser_824157A0 {
    int index;               /* 0x00 */
    Node_824157A0 **entries; /* 0x04 */
    char padding08[0xc];
    Node_824157A0 **stackBegin; /* 0x14 */
    Node_824157A0 **stackEnd;   /* 0x18 */
    char padding1C[8];
    Expr_824157A0 *expr; /* 0x24 */
} Parser_824157A0;

extern unsigned char fn_82415748(Parser_824157A0 *p);
extern unsigned char fn_82415550(Parser_824157A0 *p);

static __forceinline unsigned char IsTen(Node_824157A0 *node)
{
    return node != 0 && node->value == 10;
}

static __forceinline unsigned char HasValueTen(Node_824157A0 *node)
{
    return node->value == 10;
}

static __forceinline unsigned char IsPair(Expr_824157A0 *expr)
{
    return expr->left != 0 && !(HasValueTen(expr->left) & 1) && expr->left->value + expr->right->value == 10;
}

static __forceinline unsigned char HasNext(Expr_824157A0 *expr)
{
    return expr->right != 0 && ((HasValueTen(expr->right) & 1) || IsPair(expr)) && expr->right->inner != 0 &&
           ((Node_824157A0 *)expr->right->inner)->value == 10;
}

/* The last two reads go through the pair of children: the original reads `right` again here. */
static __forceinline unsigned char IsBreak(Expr_824157A0 *expr)
{
    Node_824157A0 **children = &expr->left;

    return HasNext(expr) && (!IsTen(children[0]) || IsTen(children[1]));
}

unsigned char fn_824157A0(Parser_824157A0 *p)
{
    if (p->stackBegin[p->stackEnd - p->stackBegin - 1]->value == 10) {
        if (fn_82415748(p)) {
            return IsTen(p->entries[p->index - 1]->next);
        }
        if (fn_82415550(p)) {
            return IsBreak(p->expr);
        }
        return IsTen(p->entries[p->index]->next);
    }
    return 0;
}
