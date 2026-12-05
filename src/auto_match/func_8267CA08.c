typedef struct Node_8267CA08 {
    int event;
    struct Node_8267CA08 *next;
    struct Node_8267CA08 *prev;
} Node_8267CA08;

typedef struct Queue_8267CA08 {
    char lock[0x20];
    Node_8267CA08 *head;
    Node_8267CA08 *tail;
} Queue_8267CA08;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern int SetEvent(int event);

void fn_8267CA08(Queue_8267CA08 *queue)
{
    Node_8267CA08 *node;

    RtlEnterCriticalSection(queue);
    node = queue->head;
    if (node != 0) {
        if (node->next != 0) {
            queue->head = queue->head->next;
            queue->head->prev = 0;
        } else {
            queue->head = 0;
            queue->tail = 0;
        }
        SetEvent(node->event);
    }
    RtlLeaveCriticalSection(queue);
}
