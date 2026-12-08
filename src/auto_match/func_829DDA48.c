typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Queue_829DDA48 {
    unsigned char bytes[0x260];
} Queue_829DDA48;

typedef struct Accumulator_829DDA48 {
    __vector4 sum;            /* 0x00 */
    int count;                /* 0x10 */
    unsigned int lastQueue;   /* 0x14 */
    Queue_829DDA48 queues[1]; /* 0x18 */
} Accumulator_829DDA48;

typedef struct Frame_829DDA48 {
    char pad0[0x30];
    __vector4 axis; /* 0x30 */
} Frame_829DDA48;

__vector4 __vaddfp(__vector4 a, __vector4 b);

extern void fn_829DD770(__vector4 direction, __vector4 axis, float *outDot, float *outZ);
extern unsigned int fn_829DD528(float value);
extern unsigned char fn_829DD5D0(Queue_829DDA48 *self, const void *entry);

void fn_829DDA48(Accumulator_829DDA48 *self, Frame_829DDA48 *frame, __vector4 direction)
{
    float z;
    float dot;
    unsigned int queue;

    z = 0.0f;
    dot = 0.0f;
    fn_829DD770(direction, frame->axis, &dot, &z);
    queue = fn_829DD528(z);
    fn_829DD5D0(&self->queues[queue], &dot);
    self->sum = __vaddfp(self->sum, direction);
    self->lastQueue = queue;
    self->count++;
}
