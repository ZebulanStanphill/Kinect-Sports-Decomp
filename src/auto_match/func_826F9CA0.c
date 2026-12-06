typedef struct Event_826F9CA0 {
    int type;
    float x;
    float y;
    short value;
    unsigned char m0e;
    unsigned char flags;
    unsigned char index;
} Event_826F9CA0;

typedef struct EventQueue_826F9CA0 {
    Event_826F9CA0 events[100];
    unsigned int head;
    unsigned int count;
    float positions[4][2];
    unsigned int pending;
} EventQueue_826F9CA0;

typedef struct PadState_826F9CA0 {
    char pad0[0xc];
    unsigned int buttons;
    char pad10[0x14];
} PadState_826F9CA0;

typedef struct Input_826F9CA0 {
    char pad0[0xb0];
    float scaleX;
    float scaleY;
    float offsetX;
    float offsetY;
    char padC0[0x84];
    EventQueue_826F9CA0 queue;
    char pad940[0x4];
    PadState_826F9CA0 pads[4];
    unsigned int padCount;
} Input_826F9CA0;

extern const float kScale20_826F9CA0;
extern void fn_826F69C8(EventQueue_826F9CA0 *queue, unsigned int index, const float *position, int value,
                        unsigned char flags);

void fn_826F9CA0(Input_826F9CA0 *input, float x, float y, unsigned int buttons, unsigned int index)
{
    float position[2];

    position[0] = (input->scaleX * x + input->offsetX) * kScale20_826F9CA0;
    position[1] = (input->scaleY * y + input->offsetY) * kScale20_826F9CA0;
    if (index < input->padCount) {
        EventQueue_826F9CA0 *queue = &input->queue;
        unsigned int bit;
        unsigned int previous;
        int i;

        if (index < 4) {
            queue->pending |= 1 << index;
            queue->positions[index][0] = position[0];
            queue->positions[index][1] = position[1];
        }
        previous = input->pads[index].buttons;
        bit = 1;
        for (i = 16; i != 0; i--) {
            if ((bit & buttons) && !(bit & previous)) {
                fn_826F69C8(queue, index, position, bit & buttons, 0);
            } else if ((bit & previous) && !(bit & buttons)) {
                fn_826F69C8(queue, index, position, bit & previous, 0x80);
            }
            bit <<= 1;
        }
    }
}
