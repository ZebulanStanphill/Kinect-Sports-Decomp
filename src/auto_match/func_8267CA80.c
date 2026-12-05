typedef struct Node_8267CA80 {
    int event;
    struct Node_8267CA80 *next;
    struct Node_8267CA80 *prev;
} Node_8267CA80;

typedef struct Queue_8267CA80 {
    char lock[0x20];
    Node_8267CA80 *head;
    Node_8267CA80 *tail;
} Queue_8267CA80;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern int SetEvent(int event);

static Node_8267CA80 *PopFront(Queue_8267CA80 *queue)
{
    Node_8267CA80 *node = queue->head;
    if (node != 0) {
        if (node->next != 0) {
            queue->head = queue->head->next;
            queue->head->prev = 0;
        } else {
            queue->head = 0;
            queue->tail = 0;
        }
    }
    return node;
}

void fn_8267CA80(Queue_8267CA80 *queue)
{
    Node_8267CA80 *node;

    RtlEnterCriticalSection(queue);
    for (node = PopFront(queue); node != 0; node = PopFront(queue)) {
        SetEvent(node->event);
    }
    RtlLeaveCriticalSection(queue);
}
