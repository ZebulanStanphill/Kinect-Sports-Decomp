typedef struct Link_82AE7110 {
    unsigned int next;
    unsigned int prev;
} Link_82AE7110;

typedef struct Node_82AE7110 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    Link_82AE7110 link;
    unsigned char f20;
} Node_82AE7110;

extern Node_82AE7110 *fn_82ABE250(int heap, int size, int kind);
extern void fn_82B507E0(Node_82AE7110 *node, int owner);

static __forceinline void Link_Init(Link_82AE7110 *link)
{
    link->prev = (unsigned int)link | 1;
    link->next = (unsigned int)&link->prev | 1;
}

Node_82AE7110 *fn_82AE7110(int heap, int owner, int a, int b)
{
    Node_82AE7110 *node = fn_82ABE250(heap, 0x24, 0x15);

    Link_Init(&node->link);
    node->fc = b;
    node->f8 = a;
    node->f14 = 0;
    node->f10 = 0;
    node->f4 = 0;
    node->f20 = 0;
    fn_82B507E0(node, owner);
    return node;
}
