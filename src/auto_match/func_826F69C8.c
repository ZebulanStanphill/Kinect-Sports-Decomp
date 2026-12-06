typedef struct Event_826F69C8 {
    int type;
    float x;
    float y;
    short value;
    unsigned char m0e;
    unsigned char flags;
    unsigned char index;
} Event_826F69C8;

typedef struct EventQueue_826F69C8 {
    Event_826F69C8 events[100];
    unsigned int head;
    unsigned int count;
    float positions[4][2];
    unsigned int pending;
} EventQueue_826F69C8;

/* FLT_MIN: marks a position that is not set. */
extern const float lbl_8200DBB4;

extern Event_826F69C8 *fn_826F6968(EventQueue_826F69C8 *queue);

void fn_826F69C8(EventQueue_826F69C8 *queue, unsigned int index, const float *position, int value,
                 unsigned char flags)
{
    Event_826F69C8 *event;

    if (position[0] != lbl_8200DBB4) {
        queue->pending &= ~(1 << index);
    }
    event = fn_826F6968(queue);
    event->type = 0;
    {
        unsigned char *pIndex = &event->index;
        *pIndex = (unsigned char)index;
    }
    event->x = position[0];
    event->y = position[1];
    event->value = value;
    event->flags = flags;
}
