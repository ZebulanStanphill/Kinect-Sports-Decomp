// Undecorates a symbol name with caller-supplied allocation routines, under the undname lock.

typedef unsigned int size_t;
typedef char *(*GetParameter_82F78020)(long);
typedef void *(*Alloc_82F78020)(size_t);
typedef void (*Free_82F78020)(void *);

struct HeapManager_82F78020 {
    Alloc_82F78020 pOpNew;
    Free_82F78020 pOpDelete;
    void *head;
    void *tail;
    size_t blockLeft;

    void Constructor(Alloc_82F78020 pAlloc, Free_82F78020 pFree)
    {
        pOpNew = pAlloc;
        pOpDelete = pFree;
        blockLeft = 0;
        head = 0;
        tail = 0;
    }
};

class UnDecorator_82F726A8
{
  public:
    UnDecorator_82F726A8(char *output, const char *dName, int maxLen, GetParameter_82F78020 getParameter,
                         unsigned long disable);
    operator char *();

  private:
    char lists[0x58];
};

extern "C" {
extern HeapManager_82F78020 lbl_832635A0;
int fn_82F71B90(int locknum);
void _lock(int locknum);
void _unlock(int locknum);
void fn_82F71D30(HeapManager_82F78020 *heap);
}

extern "C" char *fn_82F78020(char *outputString, const char *name, int maxStringLength, Alloc_82F78020 pAlloc,
                             Free_82F78020 pFree, unsigned short disableFlags)
{
    char *unDecoratedName;

    if (pAlloc == 0) {
        return 0;
    }
    if (!fn_82F71B90(5)) {
        return 0;
    }
    _lock(5);
    __try {
        lbl_832635A0.Constructor(pAlloc, pFree);
        UnDecorator_82F726A8 unDecorate(outputString, name, maxStringLength, 0, disableFlags);
        unDecoratedName = unDecorate;
        fn_82F71D30(&lbl_832635A0);
    } __finally {
        _unlock(5);
    }
    return unDecoratedName;
}
