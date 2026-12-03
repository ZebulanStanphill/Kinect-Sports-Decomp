struct HeapParams_827DE348 {
    unsigned char data[0x18];
};

class Heap_827DE348
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, HeapParams_827DE348 *params); /* 0x0c */
    virtual void vf10();
    virtual void vf14();
    virtual void Free(void *p, HeapParams_827DE348 *params); /* 0x18 */
};

struct Alloc_827DE348 {
    Heap_827DE348 *heap;
    HeapParams_827DE348 params;

    void *allocate(unsigned int size)
    {
        return heap->Alloc(size, &params);
    }

    void deallocate(void *p)
    {
        heap->Free(p, &params);
    }
};

struct Value_827DE348 {
    int data[8];
};

struct Node_827DE348 {
    Node_827DE348 *next;
    Node_827DE348 *prev;
    Value_827DE348 value;
};

struct List_827DE348 {
    int pad00[2];
    Alloc_827DE348 alloc; /* 0x08 */
    int valAlloc;         /* 0x24 */
};

extern "C" void fn_827DE130(int *alloc, Value_827DE348 *where, const Value_827DE348 &value);

extern "C" Node_827DE348 *fn_827DE348(List_827DE348 *self, Node_827DE348 *next, Node_827DE348 *prev,
                                      const Value_827DE348 &value)
{
    Node_827DE348 *node = (Node_827DE348 *)self->alloc.allocate(sizeof(Node_827DE348));
    try {
        node->next = next;
        node->prev = prev;
        fn_827DE130(&self->valAlloc, &node->value, value);
    } catch (...) {
        self->alloc.deallocate(node);
        throw;
    }
    return node;
}
