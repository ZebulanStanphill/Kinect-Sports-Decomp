typedef struct Task_828ED508 Task_828ED508;

typedef struct TaskVtbl_828ED508 {
    void *slots[21];
    void (*OnSized)(Task_828ED508 *self, unsigned int size); /* 0x54 */
    void (*OnFailed)(Task_828ED508 *self);                   /* 0x58 */
} TaskVtbl_828ED508;

struct Task_828ED508 {
    TaskVtbl_828ED508 *vt; /* 0x000 */
    int unk004;
    int started;                /* 0x008 */
    unsigned char pending;      /* 0x00C */
    unsigned int event;         /* 0x010 */
    unsigned int overlapped[7]; /* 0x014 */
    char buffer1[0x300];        /* 0x030 */
    unsigned int size1;         /* 0x330 */
    char buffer2[0x100];        /* 0x334 */
    unsigned int size2;         /* 0x434 */
    unsigned char done;         /* 0x438 */
};

extern unsigned int fn_82CE1A58(unsigned int a, unsigned int b, int c, unsigned short size1,
                                unsigned short size2, void *buffer1, void *buffer2, unsigned int *result,
                                unsigned int event, void *overlapped);
extern unsigned int fn_82CE1B40(unsigned int a, unsigned int b, int c, unsigned int count,
                                unsigned short size1, unsigned short size2, void *buffer1, void *buffer2,
                                unsigned int *result, unsigned int event, void *overlapped);

void fn_828ED508(Task_828ED508 *self, unsigned int a, unsigned int b, int c, unsigned int count)
{
    unsigned int result;
    unsigned int status;
    int i;

    if (count > 4) {
        count = 4;
    }
    if (self->started != 0) {
        return;
    }
    result = 0;
    if (count == 0) {
        fn_82CE1A58(a, b, c, 0, 0, 0, 0, &result, 0, 0);
    } else {
        fn_82CE1B40(a, b, c, count, 0, 0, 0, 0, &result, 0, 0);
    }
    self->vt->OnSized(self, result);
    if (self->event == 0) {
        return;
    }
    for (i = 0; i < 7; i++) {
        self->overlapped[i] = 0;
    }
    if (count == 0) {
        status = fn_82CE1A58(a, b, c, (unsigned short)self->size1, (unsigned short)self->size2, self->buffer1,
                             self->buffer2, &result, self->event, self->overlapped);
    } else {
        status = fn_82CE1B40(a, b, c, count, (unsigned short)self->size1, (unsigned short)self->size2,
                             self->buffer1, self->buffer2, &result, self->event, self->overlapped);
    }
    if (status == 0x3e5) {
        self->done = 0;
        self->started = 1;
        self->pending = 1;
    } else {
        self->vt->OnFailed(self);
    }
}
