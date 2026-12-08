typedef struct Resource_82ACD6E8 {
    unsigned char pad00[0x10];
    unsigned int flags;
    unsigned char pad14[8];
    unsigned int type;
    unsigned int next;
    unsigned int previousLink;
    unsigned int nextLink;
} Resource_82ACD6E8;

typedef struct Queue_82ACD6E8 {
    unsigned int pad00;
    unsigned int head;
} Queue_82ACD6E8;

typedef struct State_82ACD6E8 {
    Queue_82ACD6E8 *queue;
    unsigned char pad04[0x2c];
    void *owner;
    unsigned char pad34[8];
    unsigned int pending;
    unsigned char pad40[8];
    unsigned char locked;
} State_82ACD6E8;

extern __declspec(noreturn) void fn_82AA66A8(void *, int);
extern unsigned char fn_82ACD528(State_82ACD6E8 *, unsigned int);
extern int fn_82ACD3D8(State_82ACD6E8 *);
extern void fn_82ACC5D8(State_82ACD6E8 *, unsigned int, int);
extern unsigned int fn_82ACD310(State_82ACD6E8 *, unsigned int, unsigned int);

unsigned int fn_82ACD6E8(State_82ACD6E8 *state, unsigned int first, int mode)
{
    unsigned int current;
    int status;

    if (state->locked != 0)
        fn_82AA66A8(state->owner, 0x12c0);

    if (mode == 1 && !fn_82ACD528(state, first))
        return 0;

    current = first;
    if (first != 0) {
        do {
            unsigned int pending;
            Resource_82ACD6E8 *resource;
            if (mode == 1 && !fn_82ACD528(state, current))
                return 0;

            pending = state->pending;
            resource = (Resource_82ACD6E8 *)(current & ~1u);
            if (pending != 0) {
                Resource_82ACD6E8 *last = (Resource_82ACD6E8 *)(pending & ~1u);
                resource->nextLink = last->nextLink;
                ((Resource_82ACD6E8 *)(last->nextLink & ~1u))->previousLink =
                    (unsigned int)&resource->nextLink;
                resource->previousLink = (unsigned int)&last->nextLink;
                last->nextLink = (unsigned int)resource;
            } else {
                Queue_82ACD6E8 *queue = state->queue;
                resource->nextLink = queue->head;
                ((Resource_82ACD6E8 *)(queue->head & ~1u))->previousLink = (unsigned int)&resource->nextLink;
                resource->previousLink = (unsigned int)&queue->head | 1u;
                queue->head = (unsigned int)resource;
            }
            state->pending = current;
            ((Resource_82ACD6E8 *)current)->flags |= 0x2000000;
            status = fn_82ACD3D8(state);
            if (status != 0)
                goto rollback;
            current = ((Resource_82ACD6E8 *)current)->next;
        } while (current != 0);
    }
    return 1;

rollback:
    for (;;) {
        Resource_82ACD6E8 *resource = (Resource_82ACD6E8 *)(current & ~1u);
        unsigned int previous = resource->previousLink;
        unsigned int next;
        if (previous & 1)
            state->pending = 0;
        else
            state->pending = (previous & ~1u) - 0x28;

        next = resource->nextLink;
        ((Resource_82ACD6E8 *)(resource->nextLink & ~1u))->previousLink = resource->previousLink;
        *(unsigned int *)(resource->previousLink & ~1u) = resource->nextLink;
        ((Resource_82ACD6E8 *)current)->flags &= ~0x2000000u;
        if (first == current)
            break;
        current = (next & 1) ? 0 : next;
        fn_82ACC5D8(state, current, status != 2);
    }
    if (status == 2 &&
        fn_82ACD310(state, ((Resource_82ACD6E8 *)first)->type, state->pending) == state->pending)
        state->locked = 0;
    return 0;
}
