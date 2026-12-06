typedef struct Event_826F6AB0 {
    int type;
    float x;
    float y;
    short value;
    unsigned char m0e;
    unsigned char flags;
    unsigned char index;
} Event_826F6AB0;

typedef struct EventQueue_826F6AB0 {
    Event_826F6AB0 events[100];
    unsigned int head;
    unsigned int count;
    float positions[4][2];
    unsigned int pending;
} EventQueue_826F6AB0;

extern Event_826F6AB0 *fn_826F6968(EventQueue_826F6AB0 *queue);

Event_826F6AB0 *fn_826F6AB0(EventQueue_826F6AB0 *queue)
{
    unsigned int head;

    if (queue->count == 0) {
        unsigned int i;
        unsigned int mask;

        for (i = 0, mask = 1; i < 4; i++, mask <<= 1) {
            if (queue->pending & mask) {
                Event_826F6AB0 *event = fn_826F6968(queue);

                event->type = 0;
                event->index = (unsigned char)i;
                event->x = queue->positions[i][0];
                event->y = queue->positions[i][1];
                event->flags = 0x40;
                event->value = 0;
                queue->pending &= ~mask;
            }
        }
        if (queue->count == 0) {
            return 0;
        }
    }
    head = queue->head;
    queue->count--;
    queue->head = head + 1;
    if (queue->head == 100) {
        queue->head = 0;
    }
    return &queue->events[head];
}
