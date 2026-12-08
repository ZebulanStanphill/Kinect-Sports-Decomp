typedef struct Queue_828866B8 {
    char pad0[0x24];
    void *entries[20];
    int head;
    int tail;
} Queue_828866B8;

typedef struct Owner_828866B8 {
    char pad0[0x38];
    Queue_828866B8 *queue;
} Owner_828866B8;

int fn_828866B8(Owner_828866B8 *owner, void *item)
{
    Queue_828866B8 *q = owner->queue;
    int i = q->head;

    while (q->entries[i] != item) {
        if (i == q->tail) {
            return 0;
        }
        i++;
        i = (i < 20) ? i : 0;
    }
    return 1;
}
