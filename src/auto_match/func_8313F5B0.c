/* Frees every block on the global free list: blocks at the start of a 64 KB page release the page
   (fn_82A1F238) and decrement the page count; every block decrements the block count. */
typedef struct Block_8313F5B0 {
    struct Block_8313F5B0 *next;
} Block_8313F5B0;

typedef struct Pool_8313F5B0 {
    Block_8313F5B0 *head;
    int f4;
    int f8;
    int pages;
    int blocks;
} Pool_8313F5B0;

extern Pool_8313F5B0 lbl_831D44D4;
extern void fn_82A1F238(Block_8313F5B0 *page);

void fn_8313F5B0(void)
{
    Block_8313F5B0 *p;
    Block_8313F5B0 *next;

    while (lbl_831D44D4.head != 0) {
        p = lbl_831D44D4.head;
        next = p->next;
        if ((unsigned int)p - ((unsigned int)p & 0xffff0000) == 0) {
            fn_82A1F238(p);
            lbl_831D44D4.pages--;
        }
        lbl_831D44D4.head = next;
        lbl_831D44D4.blocks--;
    }
}
