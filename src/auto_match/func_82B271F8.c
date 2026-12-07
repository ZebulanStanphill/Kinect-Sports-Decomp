/* Pops every object off a chunked stack, unregisters each element the object
 * holds (and hands it to a second handler when one is given), then puts the
 * object and finally the stack itself on the owner's free list. The stack
 * keeps its chunks in a list whose links carry a tag bit. */
typedef struct Stack_82B271F8 {
    unsigned int link;
    unsigned int tag;
} Stack_82B271F8;

typedef struct Chunk_82B271F8 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    unsigned int items[1];
} Chunk_82B271F8;

typedef struct Iterator_82B271F8 {
    Stack_82B271F8 *stack;
    unsigned int chunk;
    unsigned int index;
} Iterator_82B271F8;

typedef struct FreeList_82B271F8 {
    unsigned int pad0;
    void *head; /* 0x4 */
} FreeList_82B271F8;

typedef struct Owner_82B271F8 {
    char pad0[0x3cc];
    FreeList_82B271F8 freeList; /* 0x3cc */
} Owner_82B271F8;

extern void fn_82AA6648(Stack_82B271F8 *stack, Chunk_82B271F8 *chunk, unsigned int size);
extern unsigned int *fn_82B1A538(Iterator_82B271F8 *it);
extern void fn_82AF04D0(unsigned int element, Owner_82B271F8 *owner);
extern void fn_82B25248(Owner_82B271F8 *owner, unsigned int element, unsigned int extra);
extern void fn_82B207C8(Stack_82B271F8 *object);

static __forceinline unsigned int First(Stack_82B271F8 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline unsigned char AtEnd(Iterator_82B271F8 *it)
{
    if (it->chunk == 0 || it->index == ((Chunk_82B271F8 *)it->chunk)->count) {
        return 1;
    }
    return 0;
}

static __forceinline void Release(FreeList_82B271F8 *freeList, void *object)
{
    *(void **)object = freeList->head;
    freeList->head = object;
}

void fn_82B271F8(Owner_82B271F8 *owner, Stack_82B271F8 *stack, unsigned int extra)
{
    while (First(stack) != 0) {
        Chunk_82B271F8 *chunk;
        Chunk_82B271F8 *links;
        Stack_82B271F8 *object;
        unsigned int count;
        unsigned int tag;
        Iterator_82B271F8 it;

        chunk = (Chunk_82B271F8 *)((stack->link & ~1u) - 4);
        count = chunk->count;
        object = (Stack_82B271F8 *)chunk->items[count - 1];
        count = count - 1;
        chunk->count = count;
        if (count == 0) {
            links = (Chunk_82B271F8 *)((unsigned int)chunk & ~1u);
            *(unsigned int *)(links->prev & ~1u) = links->next;
            *(unsigned int *)(links->next & ~1u) = links->prev;
            fn_82AA6648(stack, chunk, (chunk->capacity + 4) * 4);
        }
        tag = object->tag;
        it.stack = object;
        it.index = 0;
        it.chunk = (tag & 1) ? 0 : tag;
        while (!AtEnd(&it)) {
            unsigned int *element = fn_82B1A538(&it);
            fn_82AF04D0(*element, owner);
            if (extra != 0) {
                fn_82B25248(owner, *element, extra);
            }
        }
        fn_82B207C8(object);
        Release(&owner->freeList, object);
    }
    Release(&owner->freeList, stack);
}
