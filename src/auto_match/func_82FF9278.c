typedef struct Event_82FF9278 {
    unsigned int type;  /* 0x00 */
    int id;             /* 0x04 */
    int arg;            /* 0x08 */
    int w3;             /* 0x0c */
    unsigned int value; /* 0x10 */
    int extra;          /* 0x14 */
} Event_82FF9278;

typedef struct Self_82FF9278 {
    char pad0[0x4a4];
    char queue[1]; /* 0x4a4 */
} Self_82FF9278;

extern void fn_8300EE60(void *queue, int id, int value, int flag, int extra, int arg);

void fn_82FF9278(Self_82FF9278 *self, Event_82FF9278 *ev, int flag)
{
    int extra = -1;
    int value = 0;

    switch (ev->type) {
    case 0:
    case 1:
        extra = ev->extra;
        value = ev->value;
        break;
    case 4:
        break;
    case 6:
    case 7:
        value = ev->value;
        break;
    default:
        value = ev->value == 1 ? ev->extra : 0;
        break;
    }
    fn_8300EE60(self->queue, ev->id, value, flag, extra, ev->arg);
}
