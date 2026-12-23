typedef struct Task_83052288 Task_83052288;

typedef struct TaskVtbl_83052288 {
    void (*Destroy)(Task_83052288 *self, int flags); /* 0x00 */
    unsigned char (*IsDone)(Task_83052288 *self);    /* 0x04 */
    void *slot8;                                     /* 0x08 */
    void (*Start)(Task_83052288 *self);              /* 0x0c */
} TaskVtbl_83052288;

struct Task_83052288 {
    TaskVtbl_83052288 *vtbl; /* 0x00 */
    int pad4;                /* 0x04 */
    int pad8;                /* 0x08 */
    Task_83052288 *next;     /* 0x0c */
    char pad10[0x70 - 0x10];
    signed char priority; /* 0x70 */
    char pad71[3];
    unsigned int unused0 : 4; /* 0x74 */
    unsigned int finished : 1;
    unsigned int unused5 : 2;
    unsigned int ready : 1;
    unsigned int unused8 : 24;
};

typedef struct TaskIter_83052288 {
    Task_83052288 *node;
    Task_83052288 *prev;
} TaskIter_83052288;

typedef struct TaskList_83052288 {
    Task_83052288 *head;
} TaskList_83052288;

typedef struct Queue_83052288 {
    char pad0[0x58];
    TaskList_83052288 tasks;    /* 0x58 */
    char criticalSection[0x1c]; /* 0x5c */
} Queue_83052288;

extern void *lbl_831BC978;

extern void RtlEnterCriticalSection(void *criticalSection);
extern void RtlLeaveCriticalSection(void *criticalSection);
extern int fn_82FA5190(void *heap, void *block);

static __forceinline TaskIter_83052288 EraseTask(TaskList_83052288 *list, TaskIter_83052288 where)
{
    TaskIter_83052288 next;
    Task_83052288 *nextNode;

    nextNode = where.node->next;
    next.node = nextNode;
    next.prev = where.prev;
    if (where.node == list->head) {
        list->head = nextNode;
    } else {
        where.prev->next = nextNode;
    }
    return next;
}

static __forceinline void DeleteTask(Task_83052288 *task)
{
    void *heap;

    heap = lbl_831BC978;
    if (task != 0) {
        task->vtbl->Destroy(task, 0);
        fn_82FA5190(heap, task);
    }
}

void fn_83052288(Queue_83052288 *self, unsigned char allowStart, signed char maxPriority)
{
    Task_83052288 *best;
    Task_83052288 *task;
    TaskIter_83052288 it;

    RtlEnterCriticalSection(self->criticalSection);
    best = 0;
    it.prev = 0;
    it.node = self->tasks.head;
    while (it.node != 0) {
        if ((unsigned char)it.node->finished) {
            if (it.node->vtbl->IsDone(it.node)) {
                task = it.node;
                it = EraseTask(&self->tasks, it);
                DeleteTask(task);
                continue;
            }
        } else if (allowStart && (best == 0 || it.node->priority < best->priority) &&
                   it.node->priority < maxPriority && (unsigned char)it.node->ready) {
            best = it.node;
        }
        it.prev = it.node;
        it.node = it.node->next;
    }
    if (best != 0) {
        best->vtbl->Start(best);
    }
    RtlLeaveCriticalSection(self->criticalSection);
}
