typedef struct Heap_82599DE8 {
    unsigned int pad0;
    unsigned int size; /* 0x04 */
    unsigned int pad8;
    char *base; /* 0x0c */
    unsigned int pad10;
    unsigned int frees; /* 0x14 */
} Heap_82599DE8;

typedef struct Global_82599DE8 {
    Heap_82599DE8 *heap;
    char pad[8];
    int lock; /* 0x0c */
} Global_82599DE8;

extern Global_82599DE8 lbl_83296D40;
extern void fn_82549610(int *token, int *lock);
extern void fn_82549660(unsigned int size, int flags);
extern void fn_82A1BB18(void);
extern void fn_8259C738(int token);
extern void fn_825B4B38(Heap_82599DE8 *heap, void *block);
extern void fn_82A1F238(void *block);

static __forceinline Heap_82599DE8 *GetHeap(void)
{
    if (!lbl_83296D40.heap) {
        fn_82549660(0x200000, 1);
    }
    return lbl_83296D40.heap;
}

static __forceinline unsigned char Contains(Heap_82599DE8 *heap, void *block)
{
    return (char *)block >= heap->base && (char *)block < heap->size + heap->base;
}

/* Frees a block: blocks inside the shared heap go back to it, others to fn_82A1F238. */
void fn_82599DE8(void *self, void *block)
{
    int token;
    unsigned char inside;
    Heap_82599DE8 *heap;

    fn_82549610(&token, &lbl_83296D40.lock);
    inside = Contains(GetHeap(), block);
    fn_82A1BB18();
    fn_8259C738(token);
    if (inside) {
        fn_82549610(&token, &lbl_83296D40.lock);
        heap = GetHeap();
        heap->frees++;
        fn_825B4B38(heap, block);
        fn_82A1BB18();
        fn_8259C738(token);
    } else {
        fn_82A1F238(block);
    }
}
