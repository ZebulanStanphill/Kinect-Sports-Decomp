typedef unsigned int size_t;

class HeapManager_82F72318
{
  public:
    void *getMemory(size_t sz, int noBuffer);

  private:
    struct Block {
        Block *next;
        char memBlock[0x1000];

        Block() : next(0)
        {
        }
    };

    void *(*pOpNew)(size_t);
    void (*pOpDelete)(void *);
    Block *head;
    Block *tail;
    size_t blockLeft;
};

extern "C" HeapManager_82F72318 lbl_832635A0;

inline void *operator new(size_t sz, HeapManager_82F72318 &heap, int noBuffer)
{
    return heap.getMemory(sz, noBuffer);
}

void *HeapManager_82F72318::getMemory(size_t sz, int noBuffer)
{
    sz = (sz + 7) & ~7;

    if (noBuffer)
        return (*pOpNew)(sz);

    if (sz == 0)
        sz = 8;

    if (blockLeft < sz) {
        if (sz > 0x1000)
            return 0;

        Block *pNewBlock = new (lbl_832635A0, 1) Block;

        if (pNewBlock) {
            if (tail)
                tail = tail->next = pNewBlock;
            else
                head = tail = pNewBlock;
            blockLeft = 0x1000 - sz;
        } else
            return 0;
    } else
        blockLeft -= sz;

    return &(tail->memBlock[blockLeft]);
}
