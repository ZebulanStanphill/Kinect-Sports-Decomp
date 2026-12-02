struct ListNode_82A512B8 {
    void *value;             /* 0x0 */
    ListNode_82A512B8 *next; /* 0x4 */
    ListNode_82A512B8 *prev; /* 0x8 */
};

struct ListBlock_82A512B8 {
    ListBlock_82A512B8 *next;   /* 0x0 */
    ListNode_82A512B8 nodes[1]; /* 0x4 */
};

/* A linked list whose nodes come from a free list; the first block is embedded. */
struct List_82A512B8 {
    List_82A512B8()
    {
        ListNode_82A512B8 *node;

        freeNodes = 0;
        blocks = &firstBlock;
        head = 0;
        tail = 0;
        count = 0;
        nodesPerBlock = 1;
        blocks->next = 0;
        node = &blocks->nodes[0];
        node->next = freeNodes;
        freeNodes = node;
    }

    ListNode_82A512B8 *freeNodes;  /* 0x0 */
    ListBlock_82A512B8 *blocks;    /* 0x4 */
    ListBlock_82A512B8 firstBlock; /* 0x8 */
    ListNode_82A512B8 *head;       /* 0x18 */
    ListNode_82A512B8 *tail;       /* 0x1C */
    int count;                     /* 0x20 */
    int nodesPerBlock;             /* 0x24 */
};

class Obj_82A512B8
{
  public:
    Obj_82A512B8(int a, int d, int e);
    virtual ~Obj_82A512B8();

    int m_refs;            /* 0x04 */
    List_82A512B8 m_listA; /* 0x08 */
    int m_a;               /* 0x30 */
    int m_b;               /* 0x34 */
    int m_c;               /* 0x38 */
    int m_d;               /* 0x3c */
    int m_e;               /* 0x40 */
    int m_f;               /* 0x44 */
    float m_g;             /* 0x48 */
    int m_h;               /* 0x4c */
    List_82A512B8 m_listB; /* 0x50 */
    int m_i;               /* 0x78 */
    int m_j;               /* 0x7c */
    int m_k;               /* 0x80 */
    int m_l;               /* 0x84 */
};

Obj_82A512B8::Obj_82A512B8(int a, int d, int e)
    : m_refs(1), m_a(a), m_b(0), m_c(0), m_d(d), m_e(e), m_f(0), m_g(1.0f), m_h(0), m_i(0), m_j(0), m_k(0),
      m_l(0)
{
}
