typedef struct Node_82B28AC0 Node_82B28AC0;

typedef struct NodeFlags_82B28AC0 {
    unsigned int reserved28 : 4;
    unsigned int sourceCount : 3;
    unsigned int reserved13 : 12;
    unsigned int kind : 3;
    unsigned int swizzle : 5;
    unsigned int modifier : 5;
} NodeFlags_82B28AC0;

typedef struct Chain_82B28AC0 {
    unsigned int next;   /* tagged address of the next node's prev slot */
    Node_82B28AC0 *prev; /* 0x04 */
} Chain_82B28AC0;

struct Node_82B28AC0 {
    NodeFlags_82B28AC0 flags; /* 0x00 */
    Node_82B28AC0 *users;     /* 0x04 */
    Node_82B28AC0 *nextUser;  /* 0x08 */
    Node_82B28AC0 *owner;     /* 0x0c */
    char pad10[0xc];
    void *type; /* 0x1c */
    char pad20[0x4];
    Chain_82B28AC0 chain; /* 0x24 */
    void *sources[1];     /* 0x2c */
};

typedef struct Compiler_82B28AC0 {
    char pad0[0x28c];
    void *pass; /* 0x28c */
} Compiler_82B28AC0;

extern void fn_82B25248(Compiler_82B28AC0 *compiler, Node_82B28AC0 *node, void *pass);
extern Node_82B28AC0 *fn_82B84350(Compiler_82B28AC0 *compiler, void *type, int flags, unsigned int count);
extern void fn_82B82D28(Node_82B28AC0 *node, unsigned int index, Node_82B28AC0 **source,
                        unsigned int *swizzle, unsigned int *modifier, int a, int b, int c);
extern void *fn_82AD1918(Compiler_82B28AC0 *compiler, Node_82B28AC0 *source, unsigned int swizzle,
                         unsigned int modifier);
extern void *fn_82AD1978(Node_82B28AC0 *node, void *source);

static __forceinline void InsertAfter_82B28AC0(unsigned int head, unsigned int node)
{
    Chain_82B28AC0 *headChain = (Chain_82B28AC0 *)((head & ~1u) + 0x24);
    Chain_82B28AC0 *nodeChain = (Chain_82B28AC0 *)((node & ~1u) + 0x24);

    nodeChain->next = headChain->next;
    *(Node_82B28AC0 **)(headChain->next & ~1u) = (Node_82B28AC0 *)((char *)nodeChain - 0x24);
    nodeChain->prev = (Node_82B28AC0 *)((char *)headChain - 0x24);
    headChain->next = (unsigned int)&nodeChain->prev;
}

static __forceinline void SetOwner_82B28AC0(Node_82B28AC0 *node, Node_82B28AC0 *owner)
{
    Node_82B28AC0 **link;
    Node_82B28AC0 *user;

    link = &node->owner->users;
    user = *link;
    while (user != node) {
        link = &user->nextUser;
        user = *link;
    }
    *link = node->nextUser;
    node->nextUser = owner->users;
    owner->users = node;
    node->owner = owner;
}

static __forceinline void SetSource_82B28AC0(Node_82B28AC0 *node, Node_82B28AC0 *owner, unsigned int swizzle,
                                             unsigned int modifier)
{
    SetOwner_82B28AC0(node, owner);
    node->flags.modifier = modifier;
    node->flags.swizzle = swizzle | 4;
    node->flags.kind = 7;
}

void fn_82B28AC0(Compiler_82B28AC0 *compiler, Node_82B28AC0 *parent, Node_82B28AC0 *node, int index,
                 Node_82B28AC0 *source, unsigned int swizzle, unsigned int modifier)
{
    unsigned int count;
    int i;
    Node_82B28AC0 *merged;

    fn_82B25248(compiler, node->owner, compiler->pass);
    count = node->flags.sourceCount;
    if (count == 1) {
        SetSource_82B28AC0(node, source, swizzle, modifier);
        return;
    }
    merged = fn_82B84350(compiler, parent->type, 0, count);
    InsertAfter_82B28AC0((unsigned int)parent, (unsigned int)merged);
    for (i = 0; (unsigned int)i < count; i++) {
        if (i == index) {
            merged->sources[i] = fn_82AD1978(merged, fn_82AD1918(compiler, source, swizzle, modifier));
        } else {
            unsigned int readModifier;
            unsigned int readSwizzle;
            Node_82B28AC0 *readSource;

            fn_82B82D28(node, i, &readSource, &readSwizzle, &readModifier, 0, 0, 0);
            merged->sources[i] =
                fn_82AD1978(merged, fn_82AD1918(compiler, readSource, readSwizzle, readModifier));
        }
    }
    SetSource_82B28AC0(node, merged, 0, 0);
    fn_82B25248(compiler, merged, compiler->pass);
}
