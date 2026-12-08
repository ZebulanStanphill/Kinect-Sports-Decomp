extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define TT_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(                                                                                             \
        0, "Assertion failed: %s (%s:%u)", #e,                                                               \
        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\util\\ternary.cpp", \
        line)

typedef struct TNode_82B9F338 {
    unsigned int key;
    struct TNode_82B9F338 *lo;
    struct TNode_82B9F338 *hi;
    struct TNode_82B9F338 *eq;
} TNode_82B9F338;

typedef struct Tree_82B9F338 {
    TNode_82B9F338 *root;
} Tree_82B9F338;

typedef struct Node {
    unsigned int key;
    struct Node *lo;
    struct Node *hi;
    struct Node *eq;
    struct Node *parent;
} Node;

typedef struct Tree {
    Node *root;
    int pad[3];
    void *pMemoryMgr;
    unsigned int count;
    unsigned int maxDepth;
} Tree;

extern void *fn_82B6B128(void *pMemoryMgr);
typedef void *(*AllocFn_82B9F468)(void *ctx, unsigned int size);
typedef void (*FreeFn_82B9F468)(void *ctx, void *p);

typedef struct Tree_82B9F468 {
    void *root;
    void *ctx;
    AllocFn_82B9F468 AllocateSysMem;
    FreeFn_82B9F468 FreeSysMem;
    void *pMemoryMgr;
    unsigned int f14;
    unsigned int f18;
} Tree_82B9F468;

extern void *fn_82B6B008(void *heap, unsigned int size, AllocFn_82B9F468 alloc, FreeFn_82B9F468 free,
                         void *ctx);

typedef struct Node_82B9F6F0 {
    int key;
    struct Node_82B9F6F0 *lo;
    struct Node_82B9F6F0 *eq;
    struct Node_82B9F6F0 *hi;
    struct Node_82B9F6F0 *parent;
} Node_82B9F6F0;

typedef struct Tree_82B9F6F0 {
    Node_82B9F6F0 *root;
    void *ctx;
    void *AllocateSysMem;
    void *FreeSysMem;
    void *pMemoryMgr;
    unsigned int count;
    unsigned int f18;
} Tree_82B9F6F0;

extern void fn_82B6B230(void *mgr, void *p);

typedef struct Tree_82B9F808 {
    int pad0;
    void *ctx;
    int pad8;
    void (*release)(void *ctx, struct Tree_82B9F808 *tree);
    void *buffer;
} Tree_82B9F808;

extern void fn_82B6B0C8(void *p);

/* look up a key string of count words; on success *out is the node after the last word */
int fn_82B9F338(Tree_82B9F338 *pTree, const unsigned int *keys, unsigned int count, TNode_82B9F338 **out)
{
    int found = 0;
    unsigned int i = 0;
    TNode_82B9F338 *node;
    const unsigned int *key;
    TT_ASSERT(pTree, 0x2ab);
    node = pTree->root;
    if (node == 0)
        return 0;
    if (count == 0)
        return 0;
    key = keys;
    do {
        if (*key == node->key) {
            i++;
            node = node->eq;
            key++;
            if (i == count) {
                found = 1;
                *out = node;
                break;
            }
        } else if (*key < node->key) {
            node = node->lo;
        } else {
            node = node->hi;
        }
    } while (node != 0);
    return found;
}

unsigned int fn_82B9F3F8(unsigned int *param_1)

{
    if (param_1 != (unsigned int *)0x0) {
        return *param_1;
    }
    return 0;
}

Node *fn_82B9F410(Tree *t, unsigned int key, Node *parent)
{
    Node *p = fn_82B6B128(t->pMemoryMgr);

    p->key = key;
    p->parent = parent;
    p->eq = 0;
    p->hi = 0;
    p->lo = 0;
    return p;
}

Tree_82B9F468 *fn_82B9F468(void *ctx, AllocFn_82B9F468 AllocateSysMem, FreeFn_82B9F468 FreeSysMem, void *heap)
{
    Tree_82B9F468 *pNewTree;

    TT_ASSERT(AllocateSysMem, 0x42);
    TT_ASSERT(FreeSysMem, 0x43);
    pNewTree = (Tree_82B9F468 *)AllocateSysMem(ctx, 0x1c);
    TT_ASSERT(pNewTree, 0x46);
    pNewTree->root = 0;
    pNewTree->f14 = 0;
    pNewTree->f18 = 0;
    pNewTree->ctx = ctx;
    pNewTree->AllocateSysMem = AllocateSysMem;
    pNewTree->FreeSysMem = FreeSysMem;
    pNewTree->pMemoryMgr = fn_82B6B008(heap, 0x14, AllocateSysMem, FreeSysMem, ctx);
    TT_ASSERT(pNewTree->pMemoryMgr, 0x58);
    return pNewTree;
}

Node *fn_82B9F578(Tree *t, unsigned int *keys, unsigned int n, unsigned int value)
{
    unsigned int oldCount = t->count;
    unsigned int i = 0;
    unsigned int depth = 1;
    Node *p;

    if (n == 0)
        return 0;
    p = t->root;
    if (p == 0) {
        p = fn_82B9F410(t, *keys, 0);
        t->root = p;
        t->count++;
    }
    while (i < n) {
        if (p->key == *keys) {
            i++;
            keys++;
            if (i == n)
                break;
            if (p->eq == 0) {
                p->eq = fn_82B9F410(t, *keys, p);
                t->count++;
            }
            p = p->eq;
            depth++;
        } else if (*keys < p->key) {
            if (p->lo == 0) {
                p->lo = fn_82B9F410(t, *keys, p);
                t->count++;
            }
            p = p->lo;
            depth++;
        } else {
            if (p->hi == 0) {
                p->hi = fn_82B9F410(t, *keys, p);
                t->count++;
            }
            p = p->hi;
            depth++;
        }
    }
    if (oldCount < t->count) {
        p->eq = fn_82B9F410(t, value, p);
        t->count++;
        depth++;
        if (depth > t->maxDepth)
            t->maxDepth = depth;
        return p->eq;
    }
    return 0;
}

void fn_82B9F6F0(Tree_82B9F6F0 *pTree)
{
    Node_82B9F6F0 *pCurrNode;
    Node_82B9F6F0 *pPrevNode;

    TT_ASSERT(pTree, 0x23c);
    pCurrNode = pTree->root;
    if (pTree->count >= 1) {
        for (;;) {
            if (pCurrNode->lo != 0) {
                pCurrNode = pCurrNode->lo;
            } else if (pCurrNode->hi != 0) {
                pCurrNode = pCurrNode->hi;
            } else if (pCurrNode->eq != 0) {
                pCurrNode = pCurrNode->eq;
            } else {
                fn_82B6B230(pTree->pMemoryMgr, pCurrNode);
                if (--pTree->count == 0)
                    break;
                pPrevNode = pCurrNode;
                pCurrNode = pCurrNode->parent;
                TT_ASSERT(pCurrNode, 0x268);
                if (pPrevNode == pCurrNode->lo)
                    pCurrNode->lo = 0;
                else if (pPrevNode == pCurrNode->hi)
                    pCurrNode->hi = 0;
                else
                    pCurrNode->eq = 0;
            }
        }
        pTree->root = 0;
    }
    pTree->f18 = 0;
    pTree->count = 0;
}

void fn_82B9F808(Tree_82B9F808 *pTree)
{
    if (pTree == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pTree",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\ssm\\util\\ternary.cpp",
                    0x6d);
    }
    fn_82B9F6F0(pTree);
    fn_82B6B0C8(pTree->buffer);
    pTree->release(pTree->ctx, pTree);
}
