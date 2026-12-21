/*
 * Drops one reference from a pooled object. At zero it gives the object's 64-byte slots back to
 * their 4 KB pages (one bit per slot), frees every page that became empty, and frees the object.
 */

typedef struct Page_82648D40 {
    unsigned int used[2];
    int *slots;
    struct Page_82648D40 *next;
} Page_82648D40;

typedef struct Object_82648D40 {
    char *owner;
    int type;
    int tag;
    int refCount;
    int flags;
    int unknown14;
    int unknown18;
    int *slots[15];
    Page_82648D40 *pages[16];
    unsigned int count;
} Object_82648D40;

enum {
    TYPE_MULTI_SLOT_82648D40 = 9,
    TYPE_SINGLE_SLOT_82648D40 = 10
};

extern void fn_8264D6C0(unsigned int start, unsigned int end, int flags);
extern void fn_8265C990(void *p, unsigned int flags);

static __forceinline void clearBit_82648D40(unsigned char *bits, unsigned int n)
{
    unsigned int shift = n & 7;

    n >>= 3;
    bits[n] &= ~(1 << shift);
}

static __forceinline unsigned int slotIndex_82648D40(Page_82648D40 *page, int *slot)
{
    return (slot - page->slots) / 16;
}

static __forceinline void freePage_82648D40(char *owner, Page_82648D40 *page)
{
    Page_82648D40 *prev;
    Page_82648D40 *cur;
    unsigned int addr;
    unsigned int start;

    prev = (Page_82648D40 *)(owner + 0x5510);
    if (prev != page) {
        while (prev->next != 0) {
            cur = prev->next;
            if (cur == page) {
                addr = (unsigned int)cur->slots;
                start = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff) - 0x40000000;
                fn_8264D6C0(start, start + 0x1000, 0);
                fn_8265C990(cur->slots, 0xb1800000);
                prev->next = cur->next;
                fn_8265C990(cur, 0x24800000);
            } else {
                prev = cur;
            }
        }
    }
}

int fn_82648D40(Object_82648D40 *self)
{
    char *owner = self->owner;
    int refCount = self->refCount - 1;
    unsigned int i;

    self->refCount = refCount;
    if (refCount != 0) {
        return refCount;
    }

    if (self->type == TYPE_MULTI_SLOT_82648D40) {
        for (i = 0; i < self->count; i++) {
            clearBit_82648D40((unsigned char *)self->pages[i]->used,
                              slotIndex_82648D40(self->pages[i], self->slots[i]));
            if (self->pages[i]->used[0] == 0 && self->pages[i]->used[1] == 0) {
                freePage_82648D40(owner, self->pages[i]);
            }
        }
    } else if (self->type == TYPE_SINGLE_SLOT_82648D40) {
        if (self->slots[0] != 0) {
            clearBit_82648D40((unsigned char *)self->pages[0]->used,
                              slotIndex_82648D40(self->pages[0], self->slots[0]));
        }
        if (self->pages[0]->used[0] == 0 && self->pages[0]->used[1] == 0) {
            freePage_82648D40(owner, self->pages[0]);
        }
        if ((self->flags & (int)0xff000000) == 0x2000000) {
            owner[0x2abf] &= 0x7f;
        }
    }
    self->tag = 0x78787878;
    fn_8265C990(self, 0x24800000);
    return 0;
}
