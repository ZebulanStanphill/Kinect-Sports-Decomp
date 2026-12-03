typedef struct Node_82694E80 {
    const char *str;             /* 0x0 */
    struct Node_82694E80 *owner; /* 0x4 */
    unsigned int refs;           /* 0x8 */
    unsigned int hashFlags;      /* 0xc */
    unsigned int length;         /* 0x10 */
} Node_82694E80;

typedef struct Manager_82694E80 {
    void *set;                /* 0x0 */
    void *heap;               /* 0x4 */
    void *nodePages;          /* 0x8 */
    void *freeNodes;          /* 0xc */
    void *textPages;          /* 0x10 */
    void *freeText;           /* 0x14 */
    Node_82694E80 *emptyNode; /* 0x18 */
    void *owner;              /* 0x1c */
    unsigned char lock[4];    /* 0x20 */
} Manager_82694E80;

extern unsigned int fn_8268AF70(const void *data, unsigned int size, unsigned int seed);
extern void fn_8268C210(void *lock);
extern Node_82694E80 *fn_82693E40(Manager_82694E80 *m);
extern void fn_82693FE8(Manager_82694E80 *set, Manager_82694E80 *m, Node_82694E80 **node, unsigned int hash);
extern char lbl_82196582[];

static __forceinline unsigned int Hash_82694E80(const char *s, unsigned int n)
{
    return fn_8268AF70(s, n, 0x1505) & 0xffffff;
}

Manager_82694E80 *fn_82694E80(Manager_82694E80 *m, void *heap)
{
    Node_82694E80 *node;

    m->heap = heap;
    m->set = 0;
    m->owner = 0;
    fn_8268C210(m->lock);
    m->freeNodes = 0;
    m->nodePages = 0;
    m->textPages = 0;
    m->freeText = 0;
    node = fn_82693E40(m);
    m->emptyNode = node;
    if (node != 0) {
        m->emptyNode->refs = 1;
        m->emptyNode->length = 0;
        m->emptyNode->hashFlags = Hash_82694E80(lbl_82196582, 0) | 0xc0000000;
        m->emptyNode->str = lbl_82196582;
        m->emptyNode->owner = m->emptyNode;
    }
    fn_82693FE8(m, m, &m->emptyNode, m->emptyNode->hashFlags);
    return m;
}
