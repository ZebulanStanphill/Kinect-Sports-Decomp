struct HeapParams_827E8698 {
    unsigned char data[0x18];
};

class Heap_827E8698
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void *Alloc(unsigned int size, HeapParams_827E8698 *params); /* 0x0c */
    virtual void vf10();
    virtual void vf14();
    virtual void Free(void *p, HeapParams_827E8698 *params); /* 0x18 */
};

struct Alloc_827E8698 {
    Heap_827E8698 *heap;
    HeapParams_827E8698 params;

    void deallocate(void *p)
    {
        heap->Free(p, &params);
    }
};

struct Node_827E8698;

struct ListVal_827E8698 {
    Node_827E8698 *head;
    unsigned int size;
    Alloc_827E8698 nodeAlloc;  /* 0x08 */
    Alloc_827E8698 valueAlloc; /* 0x24 */

    ~ListVal_827E8698()
    {
        nodeAlloc.deallocate(head);
    }
};

struct List_827E8698 : ListVal_827E8698 {
    void clear();

    __forceinline ~List_827E8698()
    {
        clear();
    }
};

extern "C" void fn_827E8698(List_827E8698 *self)
{
    self->List_827E8698::~List_827E8698();
}
