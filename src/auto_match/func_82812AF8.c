typedef struct Queue_82812AF8 {
    char data[0x40];
} Queue_82812AF8;

typedef struct Task_82812AF8 Task_82812AF8;

typedef struct Scheduler_82812AF8 {
    int pad0[2];
    Queue_82812AF8 queues[3];      /* 0x08, 0x48, 0x88 */
    char padc8[0x10];
    unsigned int tlsIndex;         /* 0xd8 */
} Scheduler_82812AF8;

struct Task_82812AF8 {
    char pad0[0xc];
    Scheduler_82812AF8 *owner;     /* 0x0c */
    char pad10[5];
    unsigned char immediate;       /* 0x15 */
};

extern void *KeTlsGetValue(unsigned int index);
extern unsigned char fn_82813A78(Task_82812AF8 *task);
extern void fn_82813D80(Queue_82812AF8 *queue, Task_82812AF8 **task);

void fn_82812AF8(Scheduler_82812AF8 *self, Task_82812AF8 *task)
{
    Queue_82812AF8 *queue;
    Task_82812AF8 *item;
    if (task->owner != 0) {
        return;
    }
    task->owner = self;
    if (fn_82813A78(task) != 0) {
        queue = &self->queues[2];
        task->immediate = 1;
    } else {
        queue = KeTlsGetValue(self->tlsIndex) != 0 ? &self->queues[0] : &self->queues[1];
    }
    item = task;
    fn_82813D80(queue, &item);
}
