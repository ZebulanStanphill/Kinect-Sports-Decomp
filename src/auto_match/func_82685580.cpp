struct Node_82685580 {
    Node_82685580 *pNext;
    Node_82685580 *pPrev;

    void RemoveNode()
    {
        pNext->pPrev = pPrev;
        pPrev->pNext = pNext;
    }
};

struct List_82685580 {
    Node_82685580 Root;

    Node_82685580 *GetLast()
    {
        return Root.pPrev;
    }

    bool IsEmpty()
    {
        return Root.pPrev == &Root;
    }

    bool IsNull(const Node_82685580 *p) const
    {
        return p == &Root;
    }

    void PushFront(Node_82685580 *p)
    {
        p->pNext = Root.pNext;
        p->pPrev = &Root;
        Root.pNext->pPrev = p;
        Root.pNext = p;
    }
};

struct Pool_82685580 {
    char pad0[0x18];
    int freeCount;
    char pad1[0x14];
    List_82685580 activeList;
    List_82685580 freeList;
    char pad2[0x38];
    unsigned int resetTicks;
    unsigned int ticks;
};

extern "C" void fn_82685580(Pool_82685580 *s)
{
    if (--s->ticks == 0) {
        while (!s->activeList.IsEmpty()) {
            Node_82685580 *p = s->activeList.GetLast();
            p->RemoveNode();
            s->freeList.PushFront(p);
        }
        s->ticks = s->resetTicks;
    }
    s->freeCount = 0;
    for (Node_82685580 *p = s->freeList.GetLast(); !s->freeList.IsNull(p); p = p->pPrev)
        s->freeCount++;
}
