/* Lock-free pop: the head is concurrently modified (fn_82813428 swaps it with ldarx/stdcx.); an
   empty list is refilled by fn_82813858, and a pop retries until the head snapshot still holds. */
#define __lwsync() __emit(0x7C2004AC)

typedef struct Node_82813CB8 {
    struct Node_82813CB8 *next;
} Node_82813CB8;

typedef union Tagged_82813CB8 {
    __int64 value;

    struct {
        Node_82813CB8 *top;
        unsigned int count;
    } parts;
} Tagged_82813CB8;

typedef struct Stack_82813CB8 {
    /* volatile: other threads swap the head (fn_82813428), and the retry loop rereads it */
    volatile __int64 head;
    __int64 pad8;
    __int64 barrier;
} Stack_82813CB8;

typedef struct Swap_82813CB8 {
    Tagged_82813CB8 old;
    Node_82813CB8 *node;
    Stack_82813CB8 *stack;
} Swap_82813CB8;

extern void fn_82813858(Stack_82813CB8 *stack, Swap_82813CB8 *swap);
extern unsigned char fn_82813428(Swap_82813CB8 *swap);

Node_82813CB8 *fn_82813CB8(Stack_82813CB8 *stack, unsigned int size)
{
    Swap_82813CB8 swap;
    Node_82813CB8 *node;
    unsigned char same;
    unsigned char needSync;

    if (size <= 16) {
        for (;;) {
            swap.stack = stack;
            swap.old.value = stack->head;
            swap.node = swap.old.parts.top;
            if (swap.node == 0) {
                fn_82813858(stack, &swap);
                continue;
            }
            same = swap.old.value == swap.stack->head;
            if (!same) {
                continue;
            }
            needSync = stack->barrier == 0;
            if (needSync) {
                __lwsync();
            }
            node = swap.old.parts.top;
            swap.node = node->next;
            if (fn_82813428(&swap)) {
                return node;
            }
        }
    }
    return 0;
}
