/* Walks the scope tree below `root` without recursion: gives every scope its size and offset,
   links the leaves of each scope into a list, then records, for every scope with more than one
   slot, the offsets of its leaves in a new table appended to the context's table list. */
typedef struct Node_82BD2228 {
    int start;                      /* 0x0 */
    int end;                        /* 0x4 */
    int size;                       /* 0x8 */
    int offset;                     /* 0xc */
    struct Node_82BD2228 *next;     /* 0x10 */
    struct Node_82BD2228 *child;    /* 0x14 */
    struct Node_82BD2228 *first;    /* 0x18 */
    struct Node_82BD2228 *last;     /* 0x1c */
    struct Node_82BD2228 *nextLeaf; /* 0x20 */
} Node_82BD2228;

typedef struct Vec_82BD2228 {
    int pad0;
    unsigned int size; /* 0x4 */
    void **data;       /* 0x8 */
    int padc;
} Vec_82BD2228;

typedef struct Table_82BD2228 {
    int size;              /* 0x0 */
    Vec_82BD2228 *offsets; /* 0x4 */
    int pad8;
} Table_82BD2228;

typedef struct Compiler_82BD2228 {
    char pad0[0x5b0];
    void *heap; /* 0x5b0 */
} Compiler_82BD2228;

typedef struct Context_82BD2228 {
    char pad0[0x60];
    Vec_82BD2228 *tables; /* 0x60 */
} Context_82BD2228;

extern void **fn_82B7BD28(void *heap, unsigned int size);
extern void fn_82BA03B8(Vec_82BD2228 *vec, void *heap);
extern void **fn_82BC0088(Vec_82BD2228 *vec, unsigned int index);
extern void *fn_82BC7368(Vec_82BD2228 *vec);
extern Table_82BD2228 *fn_82BD1FF0(Table_82BD2228 *table, Compiler_82BD2228 *compiler);

static __forceinline void *Alloc_82BD2228(void *heap, unsigned int size)
{
    void **block = fn_82B7BD28(heap, size + 4);
    block[0] = heap;
    return block + 1;
}

static __forceinline void **At_82BD2228(Vec_82BD2228 *vec, unsigned int index)
{
    if (index < vec->size) {
        return &vec->data[index];
    }
    return fn_82BC0088(vec, index);
}

void fn_82BD2228(Node_82BD2228 *root, Context_82BD2228 *context, int unused2, int unused3,
                 Compiler_82BD2228 *compiler)
{
    Vec_82BD2228 *scopes;
    Vec_82BD2228 *parents;
    Vec_82BD2228 *mem;
    Node_82BD2228 *node;
    Node_82BD2228 *last;
    Node_82BD2228 *leaf;
    unsigned char returning;
    unsigned int i;

    mem = (Vec_82BD2228 *)Alloc_82BD2228(compiler->heap, 0x10);
    scopes = mem != 0 ? (fn_82BA03B8(mem, compiler->heap), mem) : 0;
    root->size = 0;
    leaf = 0;
    mem = (Vec_82BD2228 *)Alloc_82BD2228(compiler->heap, 0x10);
    parents = mem != 0 ? (fn_82BA03B8(mem, compiler->heap), mem) : 0;
    node = root->child;
    returning = 0;
    for (;;) {
        if (!returning) {
            if (node->child != 0) {
                node->size = node->end - node->start + 1;
                if (node->size < 0) {
                    node->size = 0;
                }
                node->size += root->size;
                *At_82BD2228(scopes, scopes->size) = node;
                *At_82BD2228(parents, parents->size) = root;
                root = node;
                node = node->child;
                continue;
            }
            node->offset = node->start - root->size;
            if (root->first == 0) {
                root->first = node;
            }
            if (leaf != 0) {
                leaf->nextLeaf = node;
            }
            leaf = node;
        }
        last = node;
        node = node->next;
        returning = 0;
        if (node != 0) {
            continue;
        }
        if (root->last == 0) {
            root->last = last->child != 0 ? last->last : last;
        }
        if (parents->size == 0) {
            break;
        }
        node = root;
        root = (Node_82BD2228 *)fn_82BC7368(parents);
        returning = 1;
        if (root->first == 0) {
            root->first = node->child != 0 ? node->first : node;
        }
    }
    for (i = 0; i < scopes->size; i++) {
        Node_82BD2228 *scope = (Node_82BD2228 *)*At_82BD2228(scopes, i);
        if (scope->size > 1) {
            Table_82BD2228 *block = (Table_82BD2228 *)Alloc_82BD2228(compiler->heap, 0x8);
            Table_82BD2228 *table = block != 0 ? fn_82BD1FF0(block, compiler) : 0;
            *fn_82BC0088(context->tables, context->tables->size) = table;
            table->size = scope->size;
            for (leaf = scope->first;; leaf = leaf->nextLeaf) {
                if (leaf != 0) {
                    *fn_82BC0088(table->offsets, table->offsets->size) = (void *)leaf->offset;
                }
                if (leaf == scope->last) {
                    break;
                }
            }
        }
    }
}
