extern unsigned long __gregister_get(unsigned int);
extern unsigned __int64 __mftb(void);

typedef struct Queue_82644388 {
    unsigned int value; /* 0x0 */
    char pad04[0x38];
    unsigned int readPos; /* 0x3c */
} Queue_82644388;

typedef struct Object_82644388 {
    char pad0000[0x2a90];
    Queue_82644388 *queue; /* 0x2a90 */
    char pad2a94[0x3b08 - 0x2a94];
    unsigned int mask; /* 0x3b08 */
} Object_82644388;

typedef struct Thread_82644388 {
    char pad00[0x58];
    unsigned int field58; /* 0x58 */
} Thread_82644388;

typedef struct Wait_82644388 {
    Object_82644388 *owner; /* 0x0 */
    unsigned int type;      /* 0x4 */
    unsigned int value;     /* 0x8 */
    unsigned int start;     /* 0xc */
    unsigned int last;      /* 0x10 */
    unsigned int time;      /* 0x14 */
} Wait_82644388;

extern int fn_82646F48(Wait_82644388 *);
extern void fn_82646E80(Wait_82644388 *);

static __forceinline int KeepWaiting(Wait_82644388 *wait)
{
    if (fn_82646F48(wait) == 0) {
        return 0;
    }
    return 1;
}

static __forceinline Thread_82644388 *CurrentThread(void)
{
    return *(Thread_82644388 **)(__gregister_get(13) + 0x100);
}

/* Whether pos lies in the circular range (begin, end]. */
static __forceinline int InRange(unsigned int begin, unsigned int end, unsigned int pos)
{
    if (begin < end) {
        return begin < pos && pos <= end;
    }
    return begin < pos || pos <= end;
}

unsigned int fn_82644388(Object_82644388 *self, unsigned int begin, unsigned int count)
{
    unsigned int end = (begin + count) & self->mask;
    Queue_82644388 *queue = self->queue;

    if (InRange(begin, end, queue->readPos)) {
        Wait_82644388 wait;
        Thread_82644388 *thread = CurrentThread();
        unsigned int value = queue->value;
        unsigned int start;

        wait.owner = self;
        wait.type = 1;
        start = thread->field58;
        wait.value = value;
        wait.start = start;
        wait.last = start;
        wait.time = (unsigned int)__mftb();
        for (;;) {
            if (!KeepWaiting(&wait)) {
                break;
            }
            if (!InRange(begin, end, self->queue->readPos)) {
                break;
            }
        }
        fn_82646E80(&wait);
    }
    return end;
}
