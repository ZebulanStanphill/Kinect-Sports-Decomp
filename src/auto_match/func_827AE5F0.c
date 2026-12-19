typedef struct Interface_827AE5F0 Interface_827AE5F0;

typedef struct VTable_827AE5F0 {
    void *pad0[2];
    int (*type)(Interface_827AE5F0 *);
    void *padC[13];
    unsigned char (*flag)(Interface_827AE5F0 *);
} VTable_827AE5F0;

struct Interface_827AE5F0 {
    VTable_827AE5F0 *vtable;
};

typedef struct Item_827AE5F0 {
    char pad0[8];
    unsigned int refs;
    char padC[4];
    Interface_827AE5F0 interface;
    char pad14[0x40 - 0x14];
} Item_827AE5F0;

typedef struct Context_827AE5F0 {
    char pad0[0x288];
    void *heap;
} Context_827AE5F0;

typedef struct Owner_827AE5F0 {
    char pad0[0x78];
    Context_827AE5F0 *context;
} Owner_827AE5F0;

typedef struct Request_827AE5F0 {
    char pad0[4];
    char *target;
    Interface_827AE5F0 *item;
    char padC[0xc];
    Owner_827AE5F0 *owner;
} Request_827AE5F0;

extern void *fn_8267B890(void *heap, int size, int flags);
extern Item_827AE5F0 *fn_827AE550(void *memory, Owner_827AE5F0 *owner);
extern void fn_82696BC8(char *target, Item_827AE5F0 *item);
extern void fn_826824B0(Item_827AE5F0 *item);

void fn_827AE5F0(Request_827AE5F0 *self)
{
    Item_827AE5F0 *item;
    if (self->item && self->item->vtable->type(self->item) == 0x1f && !self->item->vtable->flag(self->item)) {
        /* The interface installed by fn_827AE550 is embedded at offset 0x10. */
        Item_827AE5F0 *existing = self->item ? (Item_827AE5F0 *)((unsigned int)self->item - 0x10) : 0;
        if (existing) {
            existing->refs = (existing->refs + 1) & 0x8fffffff;
        }
        item = existing;
    } else {
        /* Like fn_827AE6E8, this call explicitly passes zero in r5. */
        void *memory = fn_8267B890(self->owner->context->heap, sizeof(Item_827AE5F0), 0);
        Item_827AE5F0 *created = memory ? fn_827AE550(memory, self->owner) : 0;
        item = created;
    }
    fn_82696BC8(self->target, item);
    if (item) {
        fn_826824B0(item);
    }
}
