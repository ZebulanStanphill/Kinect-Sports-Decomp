typedef struct Functor_822C1EE0 {
    int words[3];
} Functor_822C1EE0;

typedef struct Callback_822C1EE0 {
    void *vtable;                   /* 0x00 */
    Functor_822C1EE0 functor;       /* 0x04 */
    struct Callback_822C1EE0 *impl; /* 0x10 */
    int pad14;
} Callback_822C1EE0;

typedef struct Task_822C1EE0 {
    void *vtable;        /* 0x00 */
    int kind;            /* 0x04 */
    int second;          /* 0x08 */
    int first;           /* 0x0c */
    int third;           /* 0x10 */
    int zero14;          /* 0x14 */
    int zero18;          /* 0x18 */
    int fourth;          /* 0x1c */
    int fifth;           /* 0x20 */
    int sixth;           /* 0x24 */
    int state;           /* 0x28 */
    int zero2c;          /* 0x2c */
    int zero30;          /* 0x30 */
    int zero34;          /* 0x34 */
    int zero38;          /* 0x38 */
    int seventh;         /* 0x3c */
    char callback[0x18]; /* 0x40 */
    int last;            /* 0x58 */
} Task_822C1EE0;

typedef struct Block_822C1EE0 {
    void *vtable; /* 0x00 */
    int uses;     /* 0x04 */
    int weaks;    /* 0x08 */
    int pad0c;
    Task_822C1EE0 task; /* 0x10 */
} Block_822C1EE0;

extern char lbl_821A8D8C[];
extern char lbl_821B0928[];
extern char lbl_821ACE14[];
extern void fn_822C5B18(void *callback, Callback_822C1EE0 *source);
extern void fn_82359C18(Callback_822C1EE0 *callback);

Block_822C1EE0 *fn_822C1EE0(Block_822C1EE0 *self, int first, int second, int *third, int *fourth, int fifth,
                            int sixth, int seventh, Functor_822C1EE0 *functor, int *last)
{
    Task_822C1EE0 *task;
    Callback_822C1EE0 callback;
    unsigned int constructed = 0;

    self->uses = 1;
    self->vtable = lbl_821A8D8C;
    self->weaks = 1;
    task = &self->task;
    if (task != 0) {
        int fourthValue = *fourth;
        int lastValue = *last;

        callback.functor = *functor;
        constructed = 1;
        task->first = first;
        task->kind = 4;
        task->second = second;
        task->vtable = lbl_821B0928;
        task->third = *third;
        task->zero14 = 0;
        task->zero18 = 0;
        task->fourth = fourthValue;
        task->fifth = fifth;
        task->sixth = sixth;
        task->state = 2;
        task->zero2c = 0;
        task->zero30 = 0;
        task->zero34 = 0;
        callback.vtable = lbl_821ACE14;
        callback.impl = &callback;
        task->zero38 = 0;
        task->seventh = seventh;
        fn_822C5B18(task->callback, &callback);
        task->last = lastValue;
    }
    if ((constructed & 1) != 0) {
        fn_82359C18(&callback);
    }
    return self;
}
