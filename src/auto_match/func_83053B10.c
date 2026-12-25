extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned int fn_82FA52E8(unsigned int handle);
extern unsigned char fn_83050858(void *self, unsigned int remaining);
extern void fn_830514A8(void *self);
extern void fn_83054338(void *list, void *node);
extern void fn_83055EC8(void *queue);

typedef struct TaskNode_83053B10 {
    int pad0[2];
    unsigned int result;
    struct TaskNode_83053B10 *next;
    struct TaskNode_83053B10 *queueNext;
    int pad14;
    unsigned int size;
} TaskNode_83053B10;

typedef struct Queue_83053B10 {
    char pad0[0x10];
    int cs[8];
    char pad30[0x78 - 0x30];
    TaskNode_83053B10 *head;
    char pad7c[0x8c - 0x7c];
    unsigned int handle;
} Queue_83053B10;

struct Device_83053B10;

typedef struct DeviceVt_83053B10 {
    int pad0[13];
    unsigned char (*checkReady)(struct Device_83053B10 *self);
} DeviceVt_83053B10;

typedef struct Device_83053B10 {
    DeviceVt_83053B10 *vt;
    char pad4[0x38 - 4];
    int cs[10];
    Queue_83053B10 *queue;
    char pad64[0x98 - 0x64];
    unsigned int budget;
    char activeList[4];
    TaskNode_83053B10 *pendingHead;
    unsigned int pendingCount;
    char pada8[0xb4 - 0xa8];
    int priorityTask;
    unsigned int priorityCount;
    TaskNode_83053B10 *activeHead;
} Device_83053B10;

unsigned int fn_83053B10(Device_83053B10 *self)
{
    void *cs = self->cs;
    unsigned int result;
    unsigned int size;
    unsigned int total;
    TaskNode_83053B10 *node;

    RtlEnterCriticalSection(cs);
    if (self->priorityCount == 0 && self->pendingCount == 0) {
        RtlLeaveCriticalSection(cs);
        return 0;
    }

    RtlEnterCriticalSection((char *)self->queue + 0x10);
    result = fn_82FA52E8(self->queue->handle);
    if (result == 0) {
        if (self->priorityTask != 0) {
            size = ((TaskNode_83053B10 *)self->priorityTask)->size;
        } else {
            size = (unsigned int)self->pendingHead->next;
        }

        total = self->budget;
        for (node = self->activeHead; node != 0; node = node->next) {
            total -= node->size;
        }

        if (total >= size && fn_83050858(self, total - size) == 0) {
            if (self->vt->checkReady(self) == 0) {
                TaskNode_83053B10 *task = self->pendingHead;
                Queue_83053B10 *queue;

                self->budget = self->budget - size;
                result = task->result;
                fn_83054338(self->activeList, task);
                queue = self->queue;
                if (queue->head == 0) {
                    queue->head = task;
                    task->queueNext = 0;
                } else {
                    task->queueNext = queue->head;
                    queue->head = task;
                }
                fn_830514A8(self);
                goto leave;
            }
            result = fn_82FA52E8(self->queue->handle);
            if (result != 0) {
                goto leave;
            }
        }
        fn_83055EC8(self->queue);
    }

leave:
    RtlLeaveCriticalSection((char *)self->queue + 0x10);
    RtlLeaveCriticalSection(cs);
    return result;
}
