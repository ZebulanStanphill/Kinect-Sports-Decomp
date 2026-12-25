extern unsigned long __gregister_get(unsigned int reg);
extern unsigned __int64 __mftb();
extern void fn_82645110(int);
extern void fn_82646E80(void *);
extern int fn_82646F48(void *);

typedef struct Thread_826452A8 {
    char pad00[0x58];
    unsigned int field58;
} Thread_826452A8;

typedef struct Queue_826452A8 {
    unsigned int value; /* 0x0, GPU fence value (volatile in func_82646F48) */
} Queue_826452A8;

typedef struct Ring_826452A8 {
    char pad0[0x2a90];
    Queue_826452A8 *queue;
    char pad1[8];
    unsigned int head;
    char pad2[0x3460 - 0x2aa0];
    unsigned int pending;
} Ring_826452A8;

typedef struct Wait_826452A8 {
    Ring_826452A8 *owner;
    int arg;
    unsigned int mark;
    unsigned int t0;
    unsigned int t1;
    unsigned int tb;
} Wait_826452A8;

static __forceinline Thread_826452A8 *CurrentThread(void)
{
    return *(Thread_826452A8 **)(__gregister_get(13) + 0x100);
}

static __forceinline int IsBehind(Ring_826452A8 *ring, unsigned int pos)
{
    return (ring->head - pos) < (ring->head - ring->queue->value);
}

/* Re-reads the GPU-updated fence value (see func_82646F48.c, where Queue::value is volatile)
   without CSE against the immediately preceding IsBehind() check before entering the spin-wait. */
static __forceinline unsigned int ReadGpuFence(Queue_826452A8 *queue)
{
    return *(volatile unsigned int *)&queue->value;
}

void fn_826452A8(Ring_826452A8 *ring, unsigned int pos, int arg, unsigned char skipFlush)
{
    Wait_826452A8 wait;

    if (IsBehind(ring, pos)) {
        if (skipFlush == 0 && pos == ring->head) {
            if (ring->pending != 0) {
                return;
            }
            fn_82645110((int)ring);
        }
        if (IsBehind(ring, pos)) {
            Thread_826452A8 *thread = CurrentThread();
            unsigned int mark = ReadGpuFence(ring->queue);
            unsigned int start;

            wait.owner = ring;
            wait.arg = arg;
            start = thread->field58;
            wait.mark = mark;
            wait.t0 = start;
            wait.t1 = start;
            wait.tb = (unsigned int)__mftb();
            if (IsBehind(ring, pos)) {
                do {
                    if (fn_82646F48(&wait) == 0) {
                        break;
                    }
                } while (IsBehind(ring, pos));
            }
            fn_82646E80(&wait);
        }
    }
}
