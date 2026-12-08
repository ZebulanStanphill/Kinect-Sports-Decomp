typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmsum3fp(__vector4 a, __vector4 b);

typedef struct Joint_824A2988 {
    __vector4 position; /* 0x00 */
    __vector4 axis;     /* 0x10 */
    __vector4 pad20[2];
} Joint_824A2988;

typedef struct Frame_824A2988 {
    unsigned char pad0[0x40];
    Joint_824A2988 *joints; /* 0x40 */
} Frame_824A2988;

typedef struct Recording_824A2988 Recording_824A2988;

typedef struct RecordingVtable_824A2988 {
    void (*GetRange)(Recording_824A2988 *self, unsigned int *first, unsigned int *last);
    void (*GetFrame)(Recording_824A2988 *self, int index, Frame_824A2988 **frame);
} RecordingVtable_824A2988;

struct Recording_824A2988 {
    RecordingVtable_824A2988 *vt;
};

typedef struct Gesture_824A2988 {
    void *vt;                   /* 0x00 */
    unsigned char pad04[0x38];
    float threshold;            /* 0x3c */
    int frames;                 /* 0x40 */
    int side;                   /* 0x44 */
    unsigned char pad48[0x8];
    __vector4 direction;        /* 0x50 */
    float hits;                 /* 0x60 */
    int detected;               /* 0x64 */
    unsigned char pad68[0x8];
} Gesture_824A2988;

void fn_824A2988(Gesture_824A2988 *self, Recording_824A2988 *recording)
{
    unsigned int last;
    unsigned int first;
    Frame_824A2988 *frame;
    __vector4 alignment;
    __vector4 hand;
    __vector4 elbow;
    float current;
    float start;
    int i;

    recording->vt->GetRange(recording, &first, &last);
    self->hits = 0.0f;
    for (i = self->frames - 1; i >= 0; i--) {
        current = (float)(last - i);
        start = (float)first;
        recording->vt->GetFrame(recording, (int)(current - start >= 0.0f ? current : start), &frame);
        alignment = __vmsum3fp(frame->joints[self->side != 0 ? 15 : 10].axis, self->direction);
        hand = frame->joints[self->side != 0 ? 15 : 10].position;
        elbow = frame->joints[self->side != 0 ? 13 : 8].position;
        if (alignment.vector4_f32[0] >= self->threshold) {
            if (hand.vector4_f32[1] < elbow.vector4_f32[1]) {
                self->hits = self->hits + 1.0f;
            }
        }
    }
    self->detected = self->hits >= (float)self->frames;
}
