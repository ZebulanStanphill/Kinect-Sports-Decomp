#include <string.h>

/* Re-reads two value lists, then copies every value of the arena that the top
 * iterator of the iterator stack walks onto the value stack, and hands the top
 * iterator (an empty one when the stack is empty) on. The stacks keep their
 * chunks in a list whose links carry a tag bit. */
typedef struct Stack_82B4FD60 {
    unsigned int link;
    unsigned int tag;
} Stack_82B4FD60;

typedef struct Iterator_82B4FD60 {
    Stack_82B4FD60 *stack;
    unsigned int chunk;
    unsigned int index;
} Iterator_82B4FD60;

typedef struct IterChunk_82B4FD60 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Iterator_82B4FD60 items[1];
} IterChunk_82B4FD60;

typedef struct ValueChunk_82B4FD60 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    unsigned __int64 items[1];
} ValueChunk_82B4FD60;

typedef struct Owner_82B4FD60 {
    char pad0[0x240];
    Stack_82B4FD60 *values;    /* 0x240 */
    Stack_82B4FD60 *iterators; /* 0x244 */
} Owner_82B4FD60;

extern void fn_82B20BC0(void *list);
extern unsigned __int64 *fn_82ABE870(Iterator_82B4FD60 *it);
extern ValueChunk_82B4FD60 *fn_82AF87E0(Stack_82B4FD60 *stack, int count);
extern void fn_82B46498(Owner_82B4FD60 *self, Iterator_82B4FD60 *top);

static __forceinline unsigned int First(Stack_82B4FD60 *stack)
{
    unsigned int tag = stack->tag;
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return tag;
}

static __forceinline void *Top(Stack_82B4FD60 *stack)
{
    if ((stack->tag & 1) != 0) {
        return 0;
    }
    return (void *)((stack->link & ~1u) - 4);
}

static __forceinline unsigned char AtEnd(Iterator_82B4FD60 *it)
{
    return it->chunk == 0 || it->index == ((IterChunk_82B4FD60 *)it->chunk)->count;
}

static __forceinline void Push(Stack_82B4FD60 *stack, unsigned __int64 value)
{
    ValueChunk_82B4FD60 *chunk = (ValueChunk_82B4FD60 *)Top(stack);
    unsigned __int64 *slot;

    if (chunk == 0 || chunk->count + 1 > chunk->capacity) {
        chunk = fn_82AF87E0(stack, 1);
    }
    slot = &chunk->items[chunk->count];
    chunk->count++;
    *slot = value;
}

void fn_82B4FD60(Owner_82B4FD60 *self, void *list)
{
    Iterator_82B4FD60 it;
    Iterator_82B4FD60 *top;
    IterChunk_82B4FD60 *chunk;
    Stack_82B4FD60 *iterators;
    Stack_82B4FD60 *stack;

    fn_82B20BC0(list);
    fn_82B20BC0(self->values);
    iterators = self->iterators;
    if (First(iterators) != 0) {
        chunk = (IterChunk_82B4FD60 *)Top(iterators);
        top = &chunk->items[chunk->count - 1];
        stack = top->stack;
        it.index = 0;
        it.chunk = First(stack);
        it.stack = stack;
        while (!AtEnd(&it)) {
            Push(self->values, *fn_82ABE870(&it));
        }
        fn_82B46498(self, top);
    } else {
        memset(&it, 0, sizeof(it));
        fn_82B46498(self, &it);
    }
}
