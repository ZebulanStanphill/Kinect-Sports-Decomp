typedef struct Queue_827F2C38 {
    char pad0[4];
    int format; /* 0x04 */
    char pad8[0x18];
    void *items[4];       /* 0x20 */
    void *transitions[4]; /* 0x30 */
    char pad40[0x10];
    unsigned char pending; /* 0x50 */
    char pad51[2];
    unsigned char tail; /* 0x53 */
    unsigned char head; /* 0x54 */
    char pad55[3];
    int flags;              /* 0x58 */
    unsigned short channel; /* 0x5c */
    char pad5e[0x96];
    float elapsed;  /* 0xf4 */
    float position; /* 0xf8 */
    char padfc[0x10];
    int options; /* 0x10c */
} Queue_827F2C38;

extern void fn_827F2A90(Queue_827F2C38 *);
extern void fn_827F2B98(int);
extern void *fn_827F46E8(unsigned __int64);
extern void *fn_827F5C20(void *, void *, Queue_827F2C38 *, void *, Queue_827F2C38 *, int, float, float, float,
                         int, int, unsigned short, int, int);

void fn_827F2C38(Queue_827F2C38 *self, void *item, float duration, void *source, int mode)
{
    self->elapsed = 0.0f;
    self->position = 0.0f;
    if (!(duration > 0.0f)) {
        fn_827F2B98((int)self);
    } else {
        void *mem = fn_827F46E8(0xe8);
        void *transition;
        if (mem != 0) {
            transition = fn_827F5C20(mem, source, self, item, self, self->format, 0.0f, 1.0f, duration, 0,
                                     self->flags, self->channel, self->options, mode);
        } else {
            transition = 0;
        }
        self->transitions[self->tail] = transition;
        self->tail = (self->tail + 1) & 3;
        if (self->tail == self->head) {
            fn_827F2A90(self);
            self->head = (self->head + 1) & 3;
        }
    }
    self->items[self->tail] = item;
    self->transitions[self->tail] = 0;
    self->pending = 1;
}
